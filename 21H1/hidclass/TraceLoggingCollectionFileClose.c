/*
 * XREFs of TraceLoggingCollectionFileClose @ 0x1C001575C
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BD0 (HidpIrpMajorClose.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010E4 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingCollectionFileClose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12)
{
  __int64 v12; // rcx
  char v13; // r8
  const CHAR *v14; // r10
  __int16 v15; // ax
  __int16 v16; // ax
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  char v20; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v21; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v23; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+60h] [rbp-A0h] BYREF
  __int16 *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  __int16 *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  char *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  _BYTE v39[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 *v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  __int16 *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  __int16 *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  int *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  int *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  int *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  int *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  int *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]
  int *v56; // [rsp+140h] [rbp+40h]
  __int64 v57; // [rsp+148h] [rbp+48h]

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    if ( v12 )
      v15 = *(_WORD *)(v12 + 108);
    else
      v15 = 0;
    v21 = v15;
    v33 = &v21;
    v34 = 2LL;
    if ( v12 )
      v16 = *(_WORD *)(v12 + 110);
    else
      v16 = 0;
    v22 = v16;
    v36 = 2LL;
    v35 = &v22;
    v20 = v13;
    v37 = &v20;
    v38 = 1LL;
    tlgCreate1Sz_char((__int64)v39, v14);
    v23 = v17;
    v40 = &v23;
    v24 = a5;
    v42 = &v24;
    v25 = a6;
    v44 = &v25;
    v26 = a7;
    v46 = &v26;
    v27 = a8;
    v48 = &v27;
    v28 = a9;
    v50 = &v28;
    v29 = a10;
    v52 = &v29;
    v30 = a11;
    v54 = &v30;
    v31 = a12;
    v56 = &v31;
    v41 = 2LL;
    v43 = 2LL;
    v45 = 2LL;
    v47 = 4LL;
    v49 = 4LL;
    v51 = 4LL;
    v53 = 4LL;
    v55 = 4LL;
    v57 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v18, (unsigned __int8 *)dword_1C0022B54, v19, v17, 0xFu, &v32);
  }
}
