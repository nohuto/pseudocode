/*
 * XREFs of NtfsCorruptLogWriteRecord @ 0x1C01FCF10
 * Callers:
 *     NtfsCorruptLogPutRecord @ 0x1C01FC3D0 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogWriteRecordHeader @ 0x1C01FD088 (NtfsCorruptLogWriteRecordHeader.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1C01FD264 (NtfsDetermineCorruptLogRecordSegments.c)
 *     NtfsProcessCorruptLogRecord @ 0x1C01FD474 (NtfsProcessCorruptLogRecord.c)
 */

__int64 __fastcall NtfsCorruptLogWriteRecord(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // rdi
  int v9; // edx
  __int64 v10; // rsi
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // ebx
  __int64 v15; // r8
  int v16; // ecx
  unsigned int v17; // eax
  int v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+64h] [rbp+Ch]

  v20 = HIDWORD(a1);
  v6 = a5;
  v19 = 0;
  v9 = a5;
  v10 = *(_QWORD *)(a5 + 56);
  a5 = v10;
  v12 = NtfsDetermineCorruptLogRecordSegments(a2, v9, v10, a4, (__int64)&v19, (__int64)&a5);
  v14 = v12;
  if ( v12 >= 0 )
  {
    NtfsCorruptLogWriteRecordHeader(v13, a2, a3, a4, *(_DWORD *)(v6 + 16), *(_QWORD *)(v6 + 48), v10);
    v17 = NtfsProcessCorruptLogRecord(v16, a2, v6, v10, a4, a3, v19, 1);
    v14 = v17;
    *a6 = a5;
    if ( NtfsStatusDebugFlags
      && v17 != 294
      && v17
      && v17 - 298 > 1
      && v17 < 0xFFFFFFED
      && v17 != -1073741608
      && v17 != -1073741802
      && v17 + 2147483643 > 1
      && v17 != 259 )
    {
      v15 = 4394693LL;
      goto LABEL_18;
    }
  }
  else if ( NtfsStatusDebugFlags
         && (unsigned int)v12 < 0xFFFFFFED
         && v12 != -1073741802
         && (unsigned int)(v12 + 2147483643) > 1
         && v12 != -1073741608 )
  {
    v15 = 4394663LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
  }
  return v14;
}
