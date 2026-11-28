/*
 * XREFs of NtfsZeroDaxRange @ 0x1C003C390
 * Callers:
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 * Callees:
 *     NtfsWriteBytes @ 0x1C0013ED8 (NtfsWriteBytes.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScbInternal @ 0x1C0019B50 (NtfsSnapshotScbInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BE30 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 */

char __fastcall NtfsZeroDaxRange(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, __int64 a5)
{
  __int64 v5; // r15
  __int64 v8; // rcx
  int v9; // edx
  signed __int64 v10; // rcx
  bool v11; // zf
  int v12; // eax
  __int64 v13; // rdi
  int v14; // edx
  signed __int64 v15; // rcx
  bool v16; // zf
  signed __int64 v17; // r15
  signed __int64 v18; // rdi
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // rcx
  char v23; // [rsp+41h] [rbp-87h]
  __int64 v24; // [rsp+48h] [rbp-80h]
  __int128 v26; // [rsp+70h] [rbp-58h] BYREF
  __int64 v27; // [rsp+80h] [rbp-48h]

  v5 = a3;
  v23 = 0;
  NtfsWriteBytes(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL),
    a2,
    a4,
    0LL,
    -*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 356LL) & (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168)
                                                                                             + 88LL)
                                                                                 + 356LL)
                                                                     + a5
                                                                     - a4.LowPart
                                                                     - 1),
    0);
  v24 = a5;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 8);
  NtfsSnapshotScbInternal((_QWORD *)a1, a2, 0);
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v8 = *(_QWORD *)(a2 + 32);
  if ( a5 > v8 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    {
      v24 = *(_QWORD *)(a2 + 32);
      goto LABEL_4;
    }
    v12 = *(_DWORD *)(a2 + 184);
    if ( (v12 & 0x20000) == 0 || v8 >= a5 )
      goto LABEL_44;
    v13 = *(_QWORD *)(a2 + 448);
    if ( a5 < v13 )
      v13 = a5;
    if ( v13 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_44;
    if ( (v12 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 329904LL);
    v14 = *(_DWORD *)(a2 + 184);
    if ( (v14 & 0x20000) != 0 )
    {
      v15 = *(_QWORD *)(a2 + 448);
      if ( v15 < v13 )
      {
        v16 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_39;
      }
      if ( *(_QWORD *)(a2 + 40) > v13 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( v13 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v14 & 0x200) != 0 && v15 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 329904LL);
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v17 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v17 < v15 )
            {
              if ( (v14 & 0x200) != 0 && v15 != v17 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 329904LL);
              *(_QWORD *)(a2 + 448) = v17;
            }
            v5 = a3;
          }
          goto LABEL_43;
        }
        if ( (v14 & 0x200) == 0 )
          goto LABEL_42;
        v16 = v15 == v13;
LABEL_39:
        if ( !v16 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 329904LL);
LABEL_42:
        *(_QWORD *)(a2 + 448) = v13;
      }
    }
LABEL_43:
    *(_QWORD *)(a2 + 40) = v13;
LABEL_44:
    *(_QWORD *)(a2 + 32) = a5;
    v23 = 1;
  }
LABEL_4:
  if ( v24 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 329911LL);
    v9 = *(_DWORD *)(a2 + 184);
    if ( (v9 & 0x20000) == 0 )
      goto LABEL_60;
    v10 = *(_QWORD *)(a2 + 448);
    if ( v10 >= v24 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v24 )
      {
LABEL_60:
        *(_QWORD *)(a2 + 40) = v24;
        goto LABEL_61;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v18 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v18 < v10 )
        {
          if ( (v9 & 0x200) != 0 && v10 != v18 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 329911LL);
          *(_QWORD *)(a2 + 448) = v18;
        }
        goto LABEL_60;
      }
      if ( (v9 & 0x200) == 0 )
      {
LABEL_59:
        *(_QWORD *)(a2 + 448) = v24;
        goto LABEL_60;
      }
      v11 = v10 == v24;
    }
    else
    {
      v11 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v11 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 329911LL);
    goto LABEL_59;
  }
LABEL_61:
  v26 = *(_OWORD *)(a2 + 24);
  v27 = *(_QWORD *)(a2 + 40);
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  LOBYTE(v19) = 1;
  NtfsWriteFileSizes(a1, a2, 0, v19, 1, 1);
  NtfsUpdateScbFromFileObject(v5, a2, 0);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v23 )
  {
    v20 = *(_QWORD *)(v5 + 40);
    if ( v20 )
    {
      v21 = *(_QWORD *)(v20 + 8);
      if ( v21 )
      {
        if ( *((__int64 *)&v26 + 1) > *(_QWORD *)(v21 + 8) )
          NtfsSetBothCacheSizes(a1, v5, (unsigned __int64 *)&v26, a2);
      }
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return 1;
}
