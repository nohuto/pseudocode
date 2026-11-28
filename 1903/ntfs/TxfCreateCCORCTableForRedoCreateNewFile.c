/*
 * XREFs of TxfCreateCCORCTableForRedoCreateNewFile @ 0x1C01843E4
 * Callers:
 *     TxfGlobalInitialize @ 0x1C01836F0 (TxfGlobalInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     TxfCreateGenericCCORCTable @ 0x1C01845EC (TxfCreateGenericCCORCTable.c)
 */

__int64 __fastcall TxfCreateCCORCTableForRedoCreateNewFile(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD v4[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v5; // [rsp+30h] [rbp-D0h]
  __int64 v6; // [rsp+38h] [rbp-C8h]
  int v7; // [rsp+40h] [rbp-C0h]
  int v8; // [rsp+44h] [rbp-BCh]
  __int64 v9; // [rsp+48h] [rbp-B8h]
  int v10; // [rsp+50h] [rbp-B0h]
  int v11; // [rsp+54h] [rbp-ACh]
  int v12; // [rsp+58h] [rbp-A8h]
  __int64 v13; // [rsp+5Ch] [rbp-A4h]
  int v14; // [rsp+64h] [rbp-9Ch]
  int v15; // [rsp+68h] [rbp-98h]
  int v16; // [rsp+6Ch] [rbp-94h]
  int v17; // [rsp+70h] [rbp-90h]
  int v18; // [rsp+74h] [rbp-8Ch]
  __int64 v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+88h] [rbp-78h]
  __int64 v22; // [rsp+8Ch] [rbp-74h]
  int v23; // [rsp+94h] [rbp-6Ch]
  __int64 v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A4h] [rbp-5Ch]
  int v27; // [rsp+ACh] [rbp-54h]
  __int64 v28; // [rsp+B0h] [rbp-50h]
  int v29; // [rsp+B8h] [rbp-48h]
  __int64 v30; // [rsp+BCh] [rbp-44h]
  int v31; // [rsp+C4h] [rbp-3Ch]
  int v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+CCh] [rbp-34h]
  int v34; // [rsp+D4h] [rbp-2Ch]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  __int64 v36; // [rsp+E0h] [rbp-20h]
  int v37; // [rsp+E8h] [rbp-18h]
  int v38; // [rsp+ECh] [rbp-14h]
  __int64 v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F8h] [rbp-8h]
  __int64 v41; // [rsp+FCh] [rbp-4h]
  __int64 v42; // [rsp+104h] [rbp+4h]
  int v43; // [rsp+10Ch] [rbp+Ch]
  int v44; // [rsp+110h] [rbp+10h]
  int v45; // [rsp+114h] [rbp+14h]
  int v46; // [rsp+118h] [rbp+18h]
  int v47; // [rsp+11Ch] [rbp+1Ch]
  __int64 v48; // [rsp+120h] [rbp+20h]
  int v49; // [rsp+128h] [rbp+28h]
  int v50; // [rsp+12Ch] [rbp+2Ch]
  int v51; // [rsp+130h] [rbp+30h]
  int v52; // [rsp+134h] [rbp+34h]
  int v53; // [rsp+138h] [rbp+38h]
  int v54; // [rsp+13Ch] [rbp+3Ch]
  int v55; // [rsp+140h] [rbp+40h]
  int v56; // [rsp+144h] [rbp+44h]
  __int16 v57; // [rsp+148h] [rbp+48h]

  v55 = 33554688;
  v56 = 50397952;
  v57 = 770;
  v4[0] = 2065;
  v4[1] = 2;
  v4[2] = 0x10000;
  v4[3] = 2178;
  v5 = 1LL;
  v6 = 2180LL;
  v7 = 0x10000;
  v8 = 2082;
  v9 = 1LL;
  v10 = 2084;
  v11 = 2;
  v12 = 0x10000;
  v13 = 2114LL;
  v14 = 0x10000;
  v15 = 2116;
  v16 = 6;
  v17 = 0x10000;
  v18 = 1041;
  v19 = 0x10000LL;
  v20 = 1154LL;
  v21 = 0x10000;
  v22 = 1156LL;
  v23 = 0x10000;
  v24 = 1058LL;
  v25 = 0x10000;
  v26 = 1060LL;
  v27 = 0x10000;
  v28 = 1090LL;
  v29 = 0x10000;
  v30 = 1092LL;
  v31 = 0x10000;
  v32 = 529;
  v33 = 1LL;
  v34 = 642;
  v35 = 1LL;
  v36 = 644LL;
  v37 = 0x10000;
  v38 = 546;
  v39 = 1LL;
  v40 = 548;
  v41 = 1LL;
  v42 = 578LL;
  v43 = 0x10000;
  v44 = 580;
  v45 = 6;
  v46 = 0x10000;
  v47 = 4608;
  v48 = 1LL;
  v49 = 6144;
  v50 = 2;
  v51 = 0x10000;
  v52 = 5120;
  v53 = 0x10000;
  v54 = 1;
  return ((__int64 (__fastcall *)(char *, _DWORD *, __int64, __int64))TxfCreateGenericCCORCTable)(
           (char *)TxfData + 128,
           v4,
           a3,
           5LL);
}
