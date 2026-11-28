/*
 * XREFs of NtfsAddScbToFspClose @ 0x1C013B484
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000FEB0 (NtfsNonCachedIo.c)
 *     NtfsRemoveScb @ 0x1C00EF688 (NtfsRemoveScb.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsGetReparsePointValue @ 0x1C013AAEC (NtfsGetReparsePointValue.c)
 *     NtfsMoveLinkToNewDir @ 0x1C01486AC (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0014E00 (NtfsIncrementCloseCounts.c)
 *     NtfsQueueClose @ 0x1C0022EE0 (NtfsQueueClose.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _SLIST_ENTRY *a5)
{
  PSLIST_ENTRY v5; // rdi
  __int128 *v6; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 *v13; // rcx
  __int64 v14; // r8
  __int128 *v15; // rax
  __int128 *ActivityIdThread; // rax
  __int64 v17; // rbx
  __int64 **v19; // rax
  __int64 v20; // rax
  __int64 **v21; // rdx
  __int128 v22; // [rsp+28h] [rbp-40h] BYREF

  v5 = a5;
  v6 = 0LL;
  v22 = 0uLL;
  if ( !a5 )
  {
    ++dword_1C0094054;
    v5 = ExpInterlockedPopEntrySList(&NtfsCloseEntryLookasideList);
    if ( !v5 )
    {
      ++dword_1C0094058;
      v5 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0094070)(
                           (unsigned int)dword_1C0094064,
                           (unsigned int)dword_1C009406C,
                           (unsigned int)dword_1C0094068);
    }
    if ( !v5 )
      return 0;
  }
  memset(v5, 0, 0x58uLL);
  *((_QWORD *)&v5->Next + 1) = v5;
  v5->Next = v5;
  *((_QWORD *)&v5[1].Next + 1) = v5 + 1;
  v5[1].Next = v5 + 1;
  *((_QWORD *)&v5[3].Next + 1) = a2;
  LOBYTE(v5[5].Next) = 5;
  NtfsIncrementCloseCounts((__int64)a2, 1, 0);
  if ( a4 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[21] + 104LL) + 8LL));
    v12 = a2[21];
    v13 = a2 + 19;
    v14 = a2[19];
    if ( v14 != v12 + 64 )
    {
      if ( *(__int64 **)(v14 + 8) != v13
        || (v19 = (__int64 **)a2[20], *v19 != v13)
        || (*v19 = (__int64 *)v14,
            *(_QWORD *)(v14 + 8) = v19,
            v20 = a2[21] + 64LL,
            v21 = *(__int64 ***)(a2[21] + 72LL),
            *v21 != (__int64 *)v20) )
      {
        __fastfail(3u);
      }
      *v13 = v20;
      a2[20] = v21;
      *v21 = v13;
      *(_QWORD *)(v20 + 8) = v13;
      v12 = a2[21];
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 104) + 8LL));
  }
  if ( a1 && (v15 = *(__int128 **)(a1 + 112)) != 0LL )
  {
    v6 = &v22;
    v22 = *v15;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v11);
    if ( ActivityIdThread )
    {
      v6 = &v22;
      v22 = *ActivityIdThread;
    }
  }
  v17 = IoSetActivityIdThread(v6);
  NtfsQueueClose(a1, (__int64)v5, a3);
  IoClearActivityIdThread(v17);
  return 1;
}
