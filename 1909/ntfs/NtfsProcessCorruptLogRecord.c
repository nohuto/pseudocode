/*
 * XREFs of NtfsProcessCorruptLogRecord @ 0x1C01D3754
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C01D2B80 (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C01D3260 (NtfsCorruptLogWriteRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsProcessCorruptLogRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  int v8; // r10d
  __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r9
  __int64 v14; // r15
  unsigned int v15; // ebx
  __int64 v16; // rcx
  _DWORD v18[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  v20 = a1;
  v8 = a3[4];
  v10 = a6;
  if ( v8 )
  {
    v11 = 44LL;
    if ( v8 != 2 )
      v11 = 40LL;
  }
  else
  {
    v11 = 40LL;
  }
  v12 = a5;
  v13 = v11 + (a4 & 0xFFFFFFFFFFFFLL);
  v14 = *a3 * (((unsigned int)(a3[1] + 1) >> 1) + 1);
  v20 = v13;
  if ( !a5 )
    return 0LL;
  v15 = a5;
  if ( a7 )
    v15 = a7;
  while ( 1 )
  {
    v16 = *(_QWORD *)(a2 + 264);
    LOBYTE(v13) = 1;
    if ( !a8 )
      break;
    CcCopyWriteEx(v16, &v20, v15, v13, v10, 0LL);
LABEL_12:
    v12 -= v15;
    v10 += v15;
    v20 = v14;
    v15 = a5 - v15;
    if ( !v12 )
      return 0LL;
  }
  v18[1] = 0;
  v18[0] = 0;
  v19 = 0LL;
  CcCopyReadEx(v16, &v20, v15, v13, v10, v18, 0LL);
  if ( v18[0] >= 0 )
    goto LABEL_12;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v18[0], 4394552LL);
  return v18[0];
}
