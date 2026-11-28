/*
 * XREFs of NtfsAddScbToFspClose @ 0x1C00D29A4
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000F530 (NtfsNonCachedIo.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3A38 (NtfsGetReparsePointValue.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsRemoveScb @ 0x1C0120F70 (NtfsRemoveScb.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0130F18 (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsQueueClose @ 0x1C0002F40 (NtfsQueueClose.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  _BYTE *v6; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _OWORD *v14; // rax
  _OWORD *ActivityIdThread; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 v19; // r8
  __int64 **v20; // rax
  __int64 v21; // rax
  __int64 **v22; // rdx
  _BYTE v24[24]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a5;
  v6 = 0LL;
  memset(v24, 0, sizeof(v24));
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
      v17 = a2[21];
      v18 = a2 + 19;
      v19 = a2[19];
      if ( v19 != v17 + 64 )
      {
        if ( *(__int64 **)(v19 + 8) != v18
          || (v20 = (__int64 **)a2[20], *v20 != v18)
          || (*v20 = (__int64 *)v19,
              *(_QWORD *)(v19 + 8) = v20,
              v21 = a2[21] + 64LL,
              v22 = *(__int64 ***)(a2[21] + 72LL),
              *v22 != (__int64 *)v21) )
        {
          __fastfail(3u);
        }
        *v18 = v21;
        a2[20] = v22;
        *v22 = v18;
        *(_QWORD *)(v21 + 8) = v18;
        v17 = a2[21];
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
    }
    if ( a1 && (v14 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      v6 = &v24[8];
      *(_OWORD *)&v24[8] = *v14;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v13, v12);
      if ( ActivityIdThread )
      {
        v6 = &v24[8];
        *(_OWORD *)&v24[8] = *ActivityIdThread;
      }
    }
    v16 = IoSetActivityIdThread(v6, v12);
    NtfsQueueClose(a1, (__int64)v5, a3);
    IoClearActivityIdThread(v16);
    LOBYTE(v11) = 1;
  }
  return (char)v11;
}
