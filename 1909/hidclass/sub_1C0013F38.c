/*
 * XREFs of sub_1C0013F38 @ 0x1C0013F38
 * Callers:
 *     sub_1C0001AB0 @ 0x1C0001AB0 (sub_1C0001AB0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 */

void __fastcall sub_1C0013F38(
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
  __int16 v14; // r9
  __int64 v15; // r10
  __int16 v16; // ax
  __int16 v17; // ax
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v21; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v32[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  __int16 *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  char *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  _BYTE v39[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v40; // [rsp+C0h] [rbp-40h]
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

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v12 )
      v16 = *(_WORD *)(v12 + 32);
    else
      v16 = 0;
    v21 = v16;
    if ( v12 )
      v17 = *(_WORD *)(v12 + 34);
    else
      v17 = 0;
    v22 = v17;
    v24 = a5;
    v25 = a6;
    v26 = a7;
    v27 = a8;
    v28 = a9;
    v29 = a10;
    v30 = a11;
    v31 = a12;
    v33 = &v21;
    v35 = &v22;
    v37 = &v20;
    v20 = v13;
    LOWORD(v23) = v14;
    v34 = 2LL;
    v36 = 2LL;
    v38 = 1LL;
    sub_1C0015634(v39, v15);
    v41 = 2LL;
    v42 = &v24;
    v40 = &v23;
    v44 = &v25;
    v46 = &v26;
    v48 = &v27;
    v50 = &v28;
    v52 = &v29;
    v54 = &v30;
    v56 = &v31;
    v43 = 2LL;
    v45 = 2LL;
    v47 = 4LL;
    v49 = 4LL;
    v51 = 4LL;
    v53 = 4LL;
    v55 = 4LL;
    v57 = 4LL;
    sub_1C0013784((__int64)&v23, (unsigned __int8 *)dword_1C0020AFB, v18, v19, 0xFu, (PEVENT_DATA_DESCRIPTOR)v32);
  }
}
