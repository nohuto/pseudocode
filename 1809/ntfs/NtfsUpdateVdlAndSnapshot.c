/*
 * XREFs of NtfsUpdateVdlAndSnapshot @ 0x1C0128C1C
 * Callers:
 *     NtfsZeroData @ 0x1C0128450 (NtfsZeroData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUpdateVdlAndSnapshot(__int64 a1, __int64 a2, signed __int64 a3)
{
  __int64 v4; // rbp
  int v6; // edx
  __int64 v7; // rcx
  signed __int64 v9; // rax
  signed __int64 v10; // rcx
  bool v11; // zf
  signed __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r8

  v4 = a2 + 144;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 329695LL);
  v6 = *(_DWORD *)(a2 + 184);
  if ( (v6 & 0x20000) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 448);
    if ( v10 >= a3 )
    {
      if ( *(_QWORD *)(a2 + 40) <= a3 )
        goto LABEL_5;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v12 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v12 < v10 )
        {
          if ( (v6 & 0x200) != 0 && v10 != v12 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 329695LL);
          *(_QWORD *)(a2 + 448) = v12;
        }
        goto LABEL_5;
      }
      if ( (v6 & 0x200) == 0 )
      {
LABEL_29:
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_5;
      }
      v11 = v10 == a3;
    }
    else
    {
      v11 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v11 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 329695LL);
    goto LABEL_29;
  }
LABEL_5:
  *(_QWORD *)(a2 + 40) = a3;
  if ( a3 > *(_QWORD *)(a2 + 32) )
    *(_QWORD *)(a2 + 32) = a3;
  v7 = *(_QWORD *)(a2 + 480);
  if ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    if ( a3 < v9 )
      v9 = a3;
    *(_QWORD *)(v7 + 40) = v9;
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
    {
      v13 = *(_QWORD *)(a2 + 480);
      v14 = *(_QWORD *)(v13 + 40);
      if ( *(_QWORD *)(v13 + 48) < v14 )
        *(_QWORD *)(v13 + 48) = v14;
    }
  }
  return FsRtlReleaseHeaderMutex(a2 + 104, v4);
}
