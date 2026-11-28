/*
 * XREFs of NtfsTelemetryCompactFrs @ 0x1C0253970
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0016A38 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002AE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryCompactFrs(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+68h] [rbp-98h]
  _BYTE v21[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  __int64 v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  __int64 v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  int *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  __int64 v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  __int64 v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  int *v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]
  int *v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  __int64 *v38; // [rsp+120h] [rbp+20h]
  __int64 v39; // [rsp+128h] [rbp+28h]
  __int64 *v40; // [rsp+130h] [rbp+30h]
  __int64 v41; // [rsp+138h] [rbp+38h]
  __int64 *v42; // [rsp+140h] [rbp+40h]
  __int64 v43; // [rsp+148h] [rbp+48h]
  __int64 *v44; // [rsp+150h] [rbp+50h]
  __int64 v45; // [rsp+158h] [rbp+58h]

  v20 = 0LL;
  if ( (unsigned int)dword_1C0094078 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C0094078, 0x200000000000LL) )
    {
      v16 = v9;
      v22 = &v15;
      v15 = 0x1000000LL;
      v26 = v11 + 7864;
      v12 = *(_DWORD *)(v11 + 8656);
      v23 = 8LL;
      v28 = &v12;
      v30 = v11 + 8632;
      v32 = v11 + 8648;
      v34 = &v13;
      v14 = a5;
      v36 = &v14;
      v38 = &v16;
      v17 = a6;
      v40 = &v17;
      v18 = a7;
      v42 = &v18;
      v19 = a8;
      v44 = &v19;
      v24 = v10;
      v25 = 16LL;
      v27 = 16LL;
      v29 = 4LL;
      v31 = 16LL;
      v33 = 8LL;
      v13 = a3;
      v35 = 4LL;
      v37 = 4LL;
      v39 = 8LL;
      v41 = 8LL;
      v43 = 8LL;
      v45 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0094078,
        (unsigned __int8 *)dword_1C006CE97,
        0LL,
        0LL,
        0xEu,
        (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
}
