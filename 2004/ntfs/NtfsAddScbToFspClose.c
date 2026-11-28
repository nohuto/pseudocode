/*
 * XREFs of NtfsAddScbToFspClose @ 0x1C00D1F84
 * Callers:
 *     NtfsNonCachedIo @ 0x1C001CBB0 (NtfsNonCachedIo.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3018 (NtfsGetReparsePointValue.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0115EA0 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveScb @ 0x1C0150BD0 (NtfsRemoveScb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsQueueClose @ 0x1C0002F40 (NtfsQueueClose.c)
 *     NtfsIncrementCloseCounts @ 0x1C00231E0 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  _BYTE *v6; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _OWORD *v13; // rax
  _OWORD *ActivityIdThread; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 *v17; // rcx
  __int64 v18; // r8
  __int64 **v19; // rax
  __int64 v20; // rax
  __int64 **v21; // rdx
  _BYTE v23[24]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a5;
  v6 = 0LL;
  memset(v23, 0, sizeof(v23));
  if ( a5
    || (v11 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList), (v5 = v11) != 0LL) )
  {
    memset(v5, 0, 0x58uLL);
    v5[1] = v5;
    v5[3] = v5 + 2;
    v5[2] = v5 + 2;
    *v5 = v5;
    v5[7] = a2;
    *((_BYTE *)v5 + 80) = 5;
    NtfsIncrementCloseCounts((__int64)a2, 1, 0);
    if ( a4 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[21] + 104LL) + 8LL));
      v16 = a2[21];
      v17 = a2 + 19;
      v18 = a2[19];
      if ( v18 != v16 + 64 )
      {
        if ( *(__int64 **)(v18 + 8) != v17
          || (v19 = (__int64 **)a2[20], *v19 != v17)
          || (*v19 = (__int64 *)v18,
              *(_QWORD *)(v18 + 8) = v19,
              v20 = a2[21] + 64LL,
              v21 = *(__int64 ***)(a2[21] + 72LL),
              *v21 != (__int64 *)v20) )
        {
          __fastfail(3u);
        }
        *v17 = v20;
        a2[20] = v21;
        *v21 = v17;
        *(_QWORD *)(v20 + 8) = v17;
        v16 = a2[21];
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v16 + 104) + 8LL));
    }
    if ( a1 && (v13 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      v6 = &v23[8];
      *(_OWORD *)&v23[8] = *v13;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v12);
      if ( ActivityIdThread )
      {
        v6 = &v23[8];
        *(_OWORD *)&v23[8] = *ActivityIdThread;
      }
    }
    v15 = IoSetActivityIdThread(v6);
    NtfsQueueClose(a1, (__int64)v5, a3);
    IoClearActivityIdThread(v15);
    LOBYTE(v11) = 1;
  }
  return (char)v11;
}
