/*
 * XREFs of sub_1400520F4 @ 0x1400520F4
 * Callers:
 *     sub_1400518B0 @ 0x1400518B0 (sub_1400518B0.c)
 * Callees:
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052F68 @ 0x140052F68 (sub_140052F68.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

__int64 __fastcall sub_1400520F4(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r10
  __int64 v5; // rdx
  int *v6; // r10
  int v7; // ecx
  const WCHAR *v8; // rdx
  __int64 v9; // r10
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // r10
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // r10
  __int64 v16; // r10
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // r10
  __int64 v20; // r10
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // r11
  __int64 result; // rax
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v32[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v33; // [rsp+70h] [rbp-90h]
  int v34; // [rsp+78h] [rbp-88h]
  int v35; // [rsp+7Ch] [rbp-84h]
  _BYTE v36[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  _BYTE v40[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v41; // [rsp+B0h] [rbp-50h]
  int v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+BCh] [rbp-44h]
  _BYTE v44[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v45; // [rsp+D0h] [rbp-30h]
  int v46; // [rsp+D8h] [rbp-28h]
  int v47; // [rsp+DCh] [rbp-24h]
  _BYTE v48[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v49; // [rsp+F0h] [rbp-10h]
  int v50; // [rsp+F8h] [rbp-8h]
  int v51; // [rsp+FCh] [rbp-4h]
  _BYTE v52[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v53[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v54; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  _BYTE v57[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v58[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v59; // [rsp+150h] [rbp+50h]
  int v60; // [rsp+158h] [rbp+58h]
  int v61; // [rsp+15Ch] [rbp+5Ch]
  int *v62; // [rsp+160h] [rbp+60h]
  int v63; // [rsp+168h] [rbp+68h]
  int v64; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v65[16]; // [rsp+170h] [rbp+70h] BYREF

  if ( **(_DWORD **)(a1 + 8) > 5u )
  {
    v2 = *(_DWORD *)(a2 + 4);
    v3 = *(_QWORD *)(a2 + 48);
    v35 = 0;
    v25 = v2;
    v33 = &v25;
    v34 = 4;
    sub_140052F68(v36, v3);
    v5 = *(_QWORD *)(v4 + 120);
    v39 = 0;
    v37 = v4 + 56;
    v38 = 4;
    sub_140052F68(v40, v5);
    v7 = *v6;
    v8 = (const WCHAR *)*((_QWORD *)v6 + 2);
    v43 = 0;
    v26 = v7;
    v41 = &v26;
    v42 = 4;
    sub_140033630((__int64)v44, v8);
    v10 = *(_DWORD *)(v9 + 24);
    v11 = *(_QWORD *)(v9 + 64);
    v47 = 0;
    v27 = v10;
    v45 = &v27;
    v46 = 4;
    sub_140052F68(v48, v11);
    v13 = *(_DWORD *)(v12 + 72);
    v14 = *(_QWORD *)(v12 + 80);
    v51 = 0;
    v28 = v13;
    v49 = &v28;
    v50 = 4;
    sub_140052F68(v52, v14);
    sub_140033630((__int64)v53, *(const WCHAR **)(v15 + 88));
    v17 = *(_DWORD *)(v16 + 96);
    v18 = *(_QWORD *)(v16 + 104);
    v56 = 0;
    v29 = v17;
    v54 = &v29;
    v55 = 4;
    sub_140052F68(v57, v18);
    sub_140033630((__int64)v58, *(const WCHAR **)(v19 + 112));
    v21 = *(_DWORD *)(v20 + 8);
    v61 = 0;
    v64 = 0;
    v22 = *(_QWORD *)(v20 + 40);
    v59 = &v30;
    v31 = *(_DWORD *)(v20 + 60);
    v30 = v21;
    v62 = &v31;
    v60 = 4;
    v63 = 4;
    sub_140052F68(v65, v22);
    return sub_140052FA0(v23, &unk_14008F3F5, 0LL, 0LL, 19, v32, v25);
  }
  return result;
}
