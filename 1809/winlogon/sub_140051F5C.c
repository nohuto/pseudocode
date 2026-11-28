/*
 * XREFs of sub_140051F5C @ 0x140051F5C
 * Callers:
 *     sub_1400518B0 @ 0x1400518B0 (sub_1400518B0.c)
 * Callees:
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052F68 @ 0x140052F68 (sub_140052F68.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

__int64 __fastcall sub_140051F5C(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 result; // rax
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r11
  __int64 v7; // rdx
  int *v8; // r11
  int v9; // ecx
  const WCHAR *v10; // rdx
  __int64 v11; // r11
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // r11
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // r11
  __int64 v18; // r11
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // r11
  __int64 v22; // r10
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v28[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v29; // [rsp+70h] [rbp-90h]
  int v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+7Ch] [rbp-84h]
  _BYTE v32[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-70h]
  int v34; // [rsp+98h] [rbp-68h]
  int v35; // [rsp+9Ch] [rbp-64h]
  _BYTE v36[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+BCh] [rbp-44h]
  _BYTE v40[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v41; // [rsp+D0h] [rbp-30h]
  int v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+DCh] [rbp-24h]
  _BYTE v44[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+FCh] [rbp-4h]
  _BYTE v48[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v49[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v50; // [rsp+120h] [rbp+20h]
  int v51; // [rsp+128h] [rbp+28h]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  _BYTE v53[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v54[16]; // [rsp+140h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)v2 > 5u && (*(_QWORD *)(v2 + 16) & 0x200000000000LL) != 0 )
  {
    result = *(_QWORD *)(v2 + 24) & 0x200000000000LL;
    if ( result == *(_QWORD *)(v2 + 24) )
    {
      v4 = *(_DWORD *)(a2 + 4);
      v5 = *(_QWORD *)(a2 + 48);
      v31 = 0;
      v23 = v4;
      v29 = &v23;
      v30 = 4;
      sub_140052F68(v32, v5);
      v7 = *(_QWORD *)(v6 + 120);
      v35 = 0;
      v33 = v6 + 56;
      v34 = 4;
      sub_140052F68(v36, v7);
      v9 = *v8;
      v10 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v39 = 0;
      v24 = v9;
      v37 = &v24;
      v38 = 4;
      sub_140033630((__int64)v40, v10);
      v12 = *(_DWORD *)(v11 + 24);
      v13 = *(_QWORD *)(v11 + 64);
      v43 = 0;
      v25 = v12;
      v41 = &v25;
      v42 = 4;
      sub_140052F68(v44, v13);
      v15 = *(_DWORD *)(v14 + 72);
      v16 = *(_QWORD *)(v14 + 80);
      v47 = 0;
      v26 = v15;
      v45 = &v26;
      v46 = 4;
      sub_140052F68(v48, v16);
      sub_140033630((__int64)v49, *(const WCHAR **)(v17 + 88));
      v19 = *(_DWORD *)(v18 + 96);
      v20 = *(_QWORD *)(v18 + 104);
      v52 = 0;
      v27 = v19;
      v50 = &v27;
      v51 = 4;
      sub_140052F68(v53, v20);
      sub_140033630((__int64)v54, *(const WCHAR **)(v21 + 112));
      return sub_140052FA0(v22, &unk_14008F161, 0LL, 0LL, 16, v28, v23);
    }
  }
  return result;
}
