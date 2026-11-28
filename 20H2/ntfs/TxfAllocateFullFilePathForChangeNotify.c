/*
 * XREFs of TxfAllocateFullFilePathForChangeNotify @ 0x1C016B93C
 * Callers:
 *     TxfReportDirNotifyOnCommit @ 0x1C016B790 (TxfReportDirNotifyOnCommit.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0264438 (TxfReportDirNotifyOnAbort.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 */

__int64 __fastcall TxfAllocateFullFilePathForChangeNotify(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // r15
  unsigned __int16 v7; // di
  unsigned int v8; // edx
  _WORD *PoolWithTag; // rax
  __int16 v10; // ax
  const void *v11; // rdx

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 64) + 8LL) == 5 )
  {
    v6 = 1;
    v7 = 2;
  }
  else
  {
    v6 = 0;
    v7 = *(_WORD *)(*(_QWORD *)(a1 + 48) + 624LL) + 2;
  }
  v8 = v7 + 2 * *(unsigned __int8 *)(a2 + 2);
  if ( v8 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 4262346LL);
    ExRaiseStatus(-1073741562);
  }
  *(_WORD *)a3 = v8;
  *(_WORD *)(a3 + 2) = v8;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v8, 0x52667854u);
  *(_QWORD *)(a3 + 8) = PoolWithTag;
  if ( v6 )
  {
    *PoolWithTag = 92;
  }
  else
  {
    memmove(
      PoolWithTag,
      *(const void **)(*(_QWORD *)(a1 + 48) + 632LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 624LL));
    *(_WORD *)(*(_QWORD *)(a3 + 8) + 2 * ((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 624LL) >> 1)) = 92;
  }
  v10 = *(_WORD *)a2 & 3;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v11 = (const void *)(a2 + 16);
    }
    else
    {
      v11 = (const void *)(a2 + 102);
      if ( v10 != 2 )
        v11 = 0LL;
    }
  }
  else
  {
    v11 = *(const void **)(a2 + 8);
  }
  memmove((void *)(*(_QWORD *)(a3 + 8) + v7), v11, 2LL * *(unsigned __int8 *)(a2 + 2));
  return v7;
}
