/*
 * XREFs of NtfsIsTransactionCommitted @ 0x1C0031628
 * Callers:
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckLogRecord @ 0x1C01BEDA4 (NtfsCheckLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     LfsReadLogRecord @ 0x1C024CB68 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C024CD80 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C024D24C (LfsTerminateLogQuery.c)
 */

char NtfsIsTransactionCommitted(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v6; // rsi
  char v7; // bl
  __int64 v8; // r15
  int v9; // r14d
  _WORD *v10; // r8
  int v12; // [rsp+28h] [rbp-B0h]
  _BYTE v13[56]; // [rsp+40h] [rbp-98h] BYREF
  int v14; // [rsp+78h] [rbp-60h]
  int v15; // [rsp+7Ch] [rbp-5Ch]
  int v16; // [rsp+80h] [rbp-58h]
  __int64 v17; // [rsp+88h] [rbp-50h]
  __int64 v18; // [rsp+F8h] [rbp+20h] BYREF
  va_list va; // [rsp+F8h] [rbp+20h]
  va_list va1; // [rsp+100h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v6 = *(_QWORD *)(a2 + 224);
  v7 = 0;
  v8 = a1 + 416;
  LfsReadLogRecord(v6, v18, 3LL, v13, a1 + 416);
  while ( (unsigned __int8)LfsReadNextLogRecord(v6, v13, (__int64 *)va, v8) )
  {
    v9 = v15;
    if ( !(unsigned __int8)NtfsCheckLogRecord(
                             a2,
                             (unsigned int)v13,
                             v17,
                             v16,
                             v15,
                             **(unsigned __int16 **)(a2 + 1256),
                             *(_WORD *)(*(_QWORD *)(a2 + 1256) + 6LL),
                             v8) )
    {
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1973133, 0, v12);
      NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x282001E1B8DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1973133LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1973133LL);
    }
    if ( v14 == 1 && v9 == a3 && *v10 == 27 )
    {
      v7 = 1;
      break;
    }
  }
  LfsTerminateLogQuery(v6, v13);
  return v7;
}
