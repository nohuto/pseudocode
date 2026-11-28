/*
 * XREFs of NtfsAddScbToFspClose @ 0x1C014C428
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0010770 (NtfsNonCachedIo.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FCC98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveScb @ 0x1C01379A0 (NtfsRemoveScb.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 * Callees:
 *     NtfsQueueClose @ 0x1C0002F00 (NtfsQueueClose.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016D30 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  _BYTE *v6; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _OWORD *v16; // rax
  _OWORD *ActivityIdThread; // rax
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 *v20; // rcx
  __int64 v21; // r8
  __int64 **v22; // rax
  __int64 v23; // rax
  __int64 **v24; // rdx
  _BYTE v26[24]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a5;
  v6 = 0LL;
  memset(v26, 0, sizeof(v26));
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
      v19 = a2[21];
      v20 = a2 + 19;
      v21 = a2[19];
      if ( v21 != v19 + 64 )
      {
        if ( *(__int64 **)(v21 + 8) != v20
          || (v22 = (__int64 **)a2[20], *v22 != v20)
          || (*v22 = (__int64 *)v21,
              *(_QWORD *)(v21 + 8) = v22,
              v23 = a2[21] + 64LL,
              v24 = *(__int64 ***)(a2[21] + 72LL),
              *v24 != (__int64 *)v23) )
        {
          __fastfail(3u);
        }
        *v20 = v23;
        a2[20] = v24;
        *v24 = v20;
        *(_QWORD *)(v23 + 8) = v20;
        v19 = a2[21];
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v19 + 104) + 8LL));
    }
    if ( a1 && (v16 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      v6 = &v26[8];
      *(_OWORD *)&v26[8] = *v16;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v13);
      if ( ActivityIdThread )
      {
        v6 = &v26[8];
        *(_OWORD *)&v26[8] = *ActivityIdThread;
      }
    }
    v18 = IoSetActivityIdThread(v6, v12, v14, v15);
    NtfsQueueClose(a1, (__int64)v5, a3);
    IoClearActivityIdThread(v18);
    LOBYTE(v11) = 1;
  }
  return (char)v11;
}
