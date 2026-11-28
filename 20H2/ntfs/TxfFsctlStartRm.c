/*
 * XREFs of TxfFsctlStartRm @ 0x1C0261230
 * Callers:
 *     TxfFsctl @ 0x1C016F95C (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfStartRm @ 0x1C0198494 (TxfStartRm.c)
 */

__int64 __fastcall TxfFsctlStartRm(_DWORD *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // rcx
  unsigned int started; // ebx

  if ( !a4 || a3 < 0x30 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691230LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  v7 = *(unsigned __int16 *)(a4 + 40);
  if ( a3 < (unsigned __int64)(v7 + 48) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691239LL;
LABEL_45:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( !(_WORD)v7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691248LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  v9 = *(unsigned int *)(a4 + 32);
  if ( !(_DWORD)v9 || (v10 = *(unsigned __int16 *)(a4 + 36), !(_WORD)v10) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691258LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  if ( (int)v9 + v10 < (unsigned int)v9 )
    return 3221225621LL;
  if ( v9 < v7 + 48 || a3 < (int)v9 + v10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691293LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  if ( (v9 & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691304LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  v11 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0xFFFFC180) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691314LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  if ( (v11 & 0x400) != 0 && (unsigned __int16)(*(_WORD *)(a4 + 38) - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691327LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  if ( (v11 & 0x18) == 0x18 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691340LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  if ( (v11 & 0x41) == 0x41 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691352LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)a4 & 0x3000) == 0x3000 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2691364LL;
      goto LABEL_45;
    }
    return 3221225485LL;
  }
  v12 = *(_QWORD *)(a2 + 312);
  if ( v12 == *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6296LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2691374LL);
    return 3221225506LL;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 912LL), 1u);
    started = TxfStartRm(a1, a2, (unsigned int *)a4, 0LL);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 24LL) + 912LL));
    return started;
  }
}
