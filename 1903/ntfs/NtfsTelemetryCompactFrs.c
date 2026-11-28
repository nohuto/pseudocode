/*
 * XREFs of NtfsTelemetryCompactFrs @ 0x1C022A570
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryCompactFrs(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  BOOLEAN result; // al
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // r10
  __int64 v13; // r11
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  const GUID *v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-A0h] BYREF
  char pData[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  __int64 v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  int *v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  __int64 v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  __int64 v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  int *v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  int *v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]
  const GUID **v39; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  __int64 *v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+138h] [rbp+38h]
  __int64 *v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+148h] [rbp+48h]
  _QWORD *v45; // [rsp+150h] [rbp+50h]
  __int64 v46; // [rsp+158h] [rbp+58h]

  result = 0;
  v21[1] = 0LL;
  v21[2] = 0LL;
  if ( dword_1C008E078 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x200000000000uLL);
    if ( result )
    {
      v14 = *(_DWORD *)(v13 + 8528);
      v16 = a5;
      v19 = a6;
      v20 = a7;
      v21[0] = a8;
      v23 = &v17;
      v27 = v13 + 7744;
      v29 = &v14;
      v31 = v13 + 8504;
      v33 = v13 + 8520;
      v35 = &v15;
      v37 = &v16;
      v39 = &v18;
      v41 = &v19;
      v43 = &v20;
      v45 = v21;
      v17 = 0x1000000LL;
      v15 = a3;
      v18 = v11;
      v24 = 8LL;
      v25 = v12;
      v26 = 16LL;
      v28 = 16LL;
      v30 = 4LL;
      v32 = 16LL;
      v34 = 8LL;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 8LL;
      v42 = 8LL;
      v44 = 8LL;
      v46 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C008E078,
               &unk_1C0067A88,
               v10,
               v11,
               0xEu,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
