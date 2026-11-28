/*
 * XREFs of NtfsAddScbToFspClose @ 0x1C00CC6C8
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsRemoveScb @ 0x1C00F8A00 (NtfsRemoveScb.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0006E60 (NtfsIncrementCloseCounts.c)
 *     NtfsQueueClose @ 0x1C0007420 (NtfsQueueClose.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _SLIST_ENTRY **a5)
{
  _SLIST_ENTRY **v5; // rdi
  __int128 *v6; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 *v15; // rcx
  __int64 v16; // r8
  __int64 **v17; // rax
  __int64 v18; // rax
  __int64 **v19; // rdx
  __int128 *v20; // rax
  __int128 v21; // xmm0
  __int128 *ActivityIdThread; // rax
  __int64 v23; // rbx
  _SLIST_ENTRY **v24; // [rsp+20h] [rbp-48h] BYREF
  __int128 *v25; // [rsp+28h] [rbp-40h]
  __int128 v26; // [rsp+30h] [rbp-38h] BYREF

  v5 = a5;
  v6 = 0LL;
  v24 = a5;
  if ( !a5 )
  {
    NtfsInitializeIrpContext(0LL, 1, 0, &v24);
    v5 = v24;
    if ( !v24 )
      return 0;
  }
  v12 = a2[22];
  v5[8] = (_SLIST_ENTRY *)v12;
  if ( v12 && (*(_DWORD *)(v12 + 24) & 0x20000) != 0 )
    *((_DWORD *)v5 + 3) |= 0x100000u;
  else
    *((_DWORD *)v5 + 3) &= ~0x100000u;
  *((_BYTE *)v5 + 24) = 2;
  v5[9] = (_SLIST_ENTRY *)a2;
  *((_DWORD *)v5 + 5) = 5;
  NtfsIncrementCloseCounts((__int64)a2, 1, 0);
  if ( a4 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[21] + 104LL) + 8LL));
    v14 = a2[21];
    v15 = a2 + 19;
    v16 = a2[19];
    if ( v16 != v14 + 64 )
    {
      if ( *(__int64 **)(v16 + 8) != v15
        || (v17 = (__int64 **)a2[20], *v17 != v15)
        || (*v17 = (__int64 *)v16,
            *(_QWORD *)(v16 + 8) = v17,
            v18 = a2[21] + 64LL,
            v19 = *(__int64 ***)(a2[21] + 72LL),
            *v19 != (__int64 *)v18) )
      {
        __fastfail(3u);
      }
      *v15 = v18;
      a2[20] = v19;
      *v19 = v15;
      *(_QWORD *)(v18 + 8) = v15;
      v14 = a2[21];
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 104) + 8LL));
  }
  if ( a1 && (v20 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v21 = *v20;
    v25 = &v26;
    v6 = &v26;
    v26 = v21;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v13);
    if ( ActivityIdThread )
    {
      v6 = &v26;
      v26 = *ActivityIdThread;
    }
    v25 = v6;
  }
  v23 = IoSetActivityIdThread(v6);
  NtfsQueueClose((__int64)v5, a3);
  IoClearActivityIdThread(v23);
  return 1;
}
