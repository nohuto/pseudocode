/*
 * XREFs of TxfCreateCCORCTableForDoRemoveNameWork @ 0x1C015F034
 * Callers:
 *     TxfGlobalInitialize @ 0x1C015EA40 (TxfGlobalInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     TxfCreateGenericCCORCTable @ 0x1C015F8B8 (TxfCreateGenericCCORCTable.c)
 */

__int64 __fastcall TxfCreateCCORCTableForDoRemoveNameWork(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD v4[6]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h]
  int v6; // [rsp+40h] [rbp-C0h]
  int v7; // [rsp+44h] [rbp-BCh]
  int v8; // [rsp+48h] [rbp-B8h]
  int v9; // [rsp+4Ch] [rbp-B4h]
  int v10; // [rsp+50h] [rbp-B0h]
  int v11; // [rsp+54h] [rbp-ACh]
  int v12; // [rsp+58h] [rbp-A8h]
  __int64 v13; // [rsp+5Ch] [rbp-A4h]
  int v14; // [rsp+64h] [rbp-9Ch]
  int v15; // [rsp+68h] [rbp-98h]
  int v16; // [rsp+6Ch] [rbp-94h]
  int v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+74h] [rbp-8Ch]
  int v19; // [rsp+7Ch] [rbp-84h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+88h] [rbp-78h]
  __int64 v22; // [rsp+8Ch] [rbp-74h]
  int v23; // [rsp+94h] [rbp-6Ch]
  __int64 v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A4h] [rbp-5Ch]
  int v27; // [rsp+ACh] [rbp-54h]
  int v28; // [rsp+B0h] [rbp-50h]
  int v29; // [rsp+B4h] [rbp-4Ch]
  int v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+BCh] [rbp-44h]
  int v32; // [rsp+C4h] [rbp-3Ch]
  int v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+CCh] [rbp-34h]
  int v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D4h] [rbp-2Ch]
  int v37; // [rsp+D8h] [rbp-28h]
  int v38; // [rsp+DCh] [rbp-24h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E8h] [rbp-18h]
  int v41; // [rsp+ECh] [rbp-14h]
  __int64 v42; // [rsp+F0h] [rbp-10h]
  int v43; // [rsp+F8h] [rbp-8h]
  int v44; // [rsp+FCh] [rbp-4h]
  int v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+104h] [rbp+4h]
  int v47; // [rsp+10Ch] [rbp+Ch]
  int v48; // [rsp+110h] [rbp+10h]
  int v49; // [rsp+114h] [rbp+14h]
  int v50; // [rsp+118h] [rbp+18h]
  int v51; // [rsp+11Ch] [rbp+1Ch]
  int v52; // [rsp+120h] [rbp+20h]
  int v53; // [rsp+124h] [rbp+24h]
  int v54; // [rsp+128h] [rbp+28h]
  int v55; // [rsp+12Ch] [rbp+2Ch]
  int v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+134h] [rbp+34h]
  int v58; // [rsp+13Ch] [rbp+3Ch]
  int v59; // [rsp+140h] [rbp+40h]
  int v60; // [rsp+144h] [rbp+44h]

  v59 = 33554688;
  v60 = 50463233;
  v4[0] = 2065;
  v4[1] = 8194;
  v4[2] = 1;
  v4[3] = 2178;
  v4[4] = 2097153;
  v4[5] = 0x10000;
  v5 = 2180LL;
  v6 = 1;
  v7 = 2082;
  v8 = 2097153;
  v9 = 0x2000;
  v10 = 2084;
  v11 = 8194;
  v12 = 1;
  v13 = 2114LL;
  v14 = 1;
  v15 = 2116;
  v16 = 8198;
  v17 = 1;
  v18 = 1041LL;
  v19 = 1;
  v20 = 1154LL;
  v21 = 1;
  v22 = 1156LL;
  v23 = 1;
  v24 = 1058LL;
  v25 = 1;
  v26 = 1060LL;
  v27 = 1;
  v28 = 1090;
  v29 = 0x10000;
  v30 = 32;
  v31 = 1092LL;
  v32 = 1;
  v33 = 529;
  v34 = 1;
  v35 = 32;
  v36 = 642;
  v37 = 69214212;
  v38 = 1;
  v39 = 644LL;
  v40 = 1;
  v41 = 546;
  v42 = 2097153LL;
  v43 = 548;
  v44 = 1;
  v45 = 32;
  v46 = 578LL;
  v47 = 1;
  v48 = 580;
  v49 = 8196;
  v50 = 1;
  v51 = 4608;
  v52 = 1;
  v53 = 32;
  v54 = 6144;
  v55 = 1;
  v56 = 32;
  v57 = 5120LL;
  v58 = 1;
  return ((__int64 (__fastcall *)(char *, _DWORD *, __int64, __int64))TxfCreateGenericCCORCTable)(
           (char *)TxfData + 192,
           v4,
           a3,
           4LL);
}
