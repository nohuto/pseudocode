/*
 * XREFs of NtfsSetCorruptLogVdl @ 0x1C012FE00
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C012F9EC (NtfsFormatCorruptLog.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsSetCorruptLogVdl(__int64 a1, __int64 a2, signed __int64 a3)
{
  unsigned __int32 v3; // esi
  signed __int64 v4; // rdi
  int v7; // edx
  signed __int64 v9; // rcx
  bool v10; // zf
  signed __int64 v11; // rsi

  v3 = 0;
  v4 = a3;
  if ( *(_QWORD *)(a2 + 32) < a3 )
    v4 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 40) >= v4 )
    goto LABEL_10;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4391973LL);
  v7 = *(_DWORD *)(a2 + 184);
  if ( (v7 & 0x20000) == 0 )
    goto LABEL_8;
  v9 = *(_QWORD *)(a2 + 448);
  if ( v9 < v4 )
  {
    v10 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    goto LABEL_25;
  }
  if ( *(_QWORD *)(a2 + 40) <= v4 )
    goto LABEL_8;
  if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (v7 & 0x200) == 0 )
    {
LABEL_28:
      *(_QWORD *)(a2 + 448) = v4;
      goto LABEL_8;
    }
    v10 = v9 == v4;
LABEL_25:
    if ( !v10 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4391973LL);
    goto LABEL_28;
  }
  v11 = (v4 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( v11 < v9 )
  {
    if ( (v7 & 0x200) != 0 && v9 != v11 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4391973LL);
    *(_QWORD *)(a2 + 448) = v11;
  }
LABEL_8:
  *(_QWORD *)(a2 + 40) = v4;
  if ( NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0) )
  {
    v3 = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 264), a2, (struct _CC_FILE_SIZES *)(a2 + 24));
LABEL_10:
    if ( NtfsStatusDebugFlags )
    {
      if ( v3 )
        NtfsStatusTraceAndDebugInternal(0LL, v3, 4392007LL);
    }
    return v3;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4391992LL);
  return 3221227531LL;
}
