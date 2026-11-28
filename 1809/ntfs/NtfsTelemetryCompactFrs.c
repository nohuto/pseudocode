/*
 * XREFs of NtfsTelemetryCompactFrs @ 0x1C021F4F0
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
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
  const GUID *v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  int v13; // eax
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  const GUID *v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v20[3]; // [rsp+58h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+90h] [rbp-70h]
  int v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+9Ch] [rbp-64h]
  __int64 v25; // [rsp+A0h] [rbp-60h]
  int v26; // [rsp+A8h] [rbp-58h]
  int v27; // [rsp+ACh] [rbp-54h]
  int *v28; // [rsp+B0h] [rbp-50h]
  int v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+BCh] [rbp-44h]
  __int64 v31; // [rsp+C0h] [rbp-40h]
  int v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+CCh] [rbp-34h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  int v35; // [rsp+D8h] [rbp-28h]
  int v36; // [rsp+DCh] [rbp-24h]
  int *v37; // [rsp+E0h] [rbp-20h]
  int v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+ECh] [rbp-14h]
  int *v40; // [rsp+F0h] [rbp-10h]
  int v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+FCh] [rbp-4h]
  const GUID **v43; // [rsp+100h] [rbp+0h]
  int v44; // [rsp+108h] [rbp+8h]
  int v45; // [rsp+10Ch] [rbp+Ch]
  __int64 *v46; // [rsp+110h] [rbp+10h]
  int v47; // [rsp+118h] [rbp+18h]
  int v48; // [rsp+11Ch] [rbp+1Ch]
  __int64 *v49; // [rsp+120h] [rbp+20h]
  int v50; // [rsp+128h] [rbp+28h]
  int v51; // [rsp+12Ch] [rbp+2Ch]
  _QWORD *v52; // [rsp+130h] [rbp+30h]
  int v53; // [rsp+138h] [rbp+38h]
  int v54; // [rsp+13Ch] [rbp+3Ch]

  result = 0;
  v20[1] = 0LL;
  v20[2] = 0LL;
  if ( dword_1C008F078 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F078, 0x200000000000uLL);
    if ( result )
    {
      v13 = *(_DWORD *)(v12 + 8520);
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v36 = 0;
      v39 = 0;
      v42 = 0;
      v45 = 0;
      v48 = 0;
      v51 = 0;
      v54 = 0;
      v14 = v13;
      v16 = a5;
      v18 = a6;
      v19 = a7;
      v20[0] = a8;
      v25 = v12 + 7744;
      v28 = &v14;
      v31 = v12 + 8496;
      v34 = v12 + 8512;
      v37 = &v15;
      v40 = &v16;
      v43 = &v17;
      v46 = &v18;
      v49 = &v19;
      v52 = v20;
      v15 = a3;
      v17 = v10;
      v22 = v11;
      v23 = 16;
      v26 = 16;
      v29 = 4;
      v32 = 16;
      v35 = 8;
      v38 = 4;
      v41 = 4;
      v44 = 8;
      v47 = 8;
      v50 = 8;
      v53 = 8;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C008F078,
               &unk_1C0068ACE,
               (LPCGUID)8,
               v10,
               0xDu,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
