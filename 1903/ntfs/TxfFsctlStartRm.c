/*
 * XREFs of TxfFsctlStartRm @ 0x1C0235F60
 * Callers:
 *     TxfFsctl @ 0x1C00DB49C (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 */

__int64 __fastcall TxfFsctlStartRm(_DWORD *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int16 v11; // ax
  unsigned int v12; // edx
  int v13; // ecx
  __int64 v14; // rcx
  unsigned int started; // ebx

  if ( !a4 || a3 < 0x30 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691230LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  v7 = *(unsigned __int16 *)(a4 + 40);
  v8 = v7 + 48;
  if ( a3 < (unsigned __int64)(v7 + 48) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691239LL;
LABEL_45:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v9);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( !(_WORD)v7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691248LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  v10 = *(unsigned int *)(a4 + 32);
  if ( !(_DWORD)v10 || (v11 = *(_WORD *)(a4 + 36)) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691258LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  v12 = v10 + v11;
  if ( v12 < (unsigned int)v10 )
    return 3221225621LL;
  if ( v10 < v8 || a3 < v12 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691293LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  if ( (v10 & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691304LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  v13 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0xFFFFC180) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691314LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  if ( (v13 & 0x400) != 0 && (unsigned __int16)(*(_WORD *)(a4 + 38) - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691327LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  if ( (v13 & 0x18) == 0x18 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691340LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  if ( (v13 & 0x41) == 0x41 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691352LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)a4 & 0x3000) == 0x3000 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691364LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  v14 = *(_QWORD *)(a2 + 312);
  if ( v14 == *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6224LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2691374LL);
    return 3221225506LL;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 912LL), 1u);
    started = TxfStartRm(a1, a2, (int *)a4, 0LL);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 24LL) + 912LL));
    return started;
  }
}
