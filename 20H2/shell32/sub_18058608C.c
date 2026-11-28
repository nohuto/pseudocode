/*
 * XREFs of sub_18058608C @ 0x18058608C
 * Callers:
 *     sub_1805859DC @ 0x1805859DC (sub_1805859DC.c)
 * Callees:
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180585A60 @ 0x180585A60 (sub_180585A60.c)
 *     sub_180585C24 @ 0x180585C24 (sub_180585C24.c)
 */

int __fastcall sub_18058608C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        unsigned __int8 a7)
{
  bool v7; // zf
  __int64 *v11; // rax
  __int64 v12; // r9
  _DWORD *v13; // r8
  const WCHAR *v14; // rdx
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  const WCHAR *v17; // rax
  __int64 v18; // r9
  _DWORD *v19; // r8
  const WCHAR *v20; // rdx
  const WCHAR *v21; // rax
  int v23; // [rsp+98h] [rbp-80h] BYREF
  int v24; // [rsp+9Ch] [rbp-7Ch] BYREF
  __int64 v25; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-58h] BYREF
  int v30; // [rsp+C8h] [rbp-50h]
  __int64 v31; // [rsp+D0h] [rbp-48h] BYREF
  int v32; // [rsp+D8h] [rbp-40h]
  __int64 v33; // [rsp+E0h] [rbp-38h] BYREF
  int v34; // [rsp+E8h] [rbp-30h]
  __int64 v35; // [rsp+F0h] [rbp-28h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-20h] BYREF
  __int64 v37; // [rsp+100h] [rbp-18h] BYREF
  unsigned __int16 v38; // [rsp+108h] [rbp-10h]
  __int64 v39; // [rsp+110h] [rbp-8h] BYREF
  int v40; // [rsp+118h] [rbp+0h]
  __int64 v41; // [rsp+120h] [rbp+8h] BYREF
  int v42; // [rsp+128h] [rbp+10h]
  _WORD v43[2]; // [rsp+130h] [rbp+18h] BYREF
  unsigned __int16 v44; // [rsp+134h] [rbp+1Ch] BYREF

  v7 = *(_QWORD *)(a3 + 32) == 0LL;
  v43[0] = *(_WORD *)(a2 + 16);
  if ( v7 )
  {
    v11 = sub_180084618(a1, (void (*)(void))sub_1801E2200);
    v19 = (_DWORD *)v11[1];
    if ( *v19 > 5u )
    {
      v20 = &pszStart;
      v33 = *(_QWORD *)(a2 + 40);
      v31 = *(_QWORD *)(a2 + 32);
      v7 = *(_QWORD *)(a2 + 8) == 0LL;
      v32 = 16 * v43[0];
      v29 = (__int64)v43;
      v21 = &pszStart;
      if ( !v7 )
        v21 = *(const WCHAR **)(a2 + 8);
      v7 = *(_QWORD *)a2 == 0LL;
      v28 = (__int64)v21;
      if ( !v7 )
        v20 = *(const WCHAR **)a2;
      v24 = a7;
      v23 = a6;
      v26 = a5;
      LOWORD(v34) = v43[0];
      v27 = (__int64)v20;
      v30 = 2;
      v25 = a4;
      LODWORD(v11) = sub_180585A60(
                       (__int64)v19,
                       (unsigned __int8 *)dword_18061F7D1,
                       (__int64)v19,
                       v18,
                       (const WCHAR **)&v25,
                       (const WCHAR **)&v26,
                       (__int64)&v23,
                       (__int64)&v24,
                       (const WCHAR **)&v27,
                       (const WCHAR **)&v28,
                       &v29,
                       &v31,
                       &v33);
    }
  }
  else
  {
    v44 = *(_WORD *)(a3 + 16);
    v11 = sub_180084618(a1, (void (*)(void))sub_1801E2200);
    v13 = (_DWORD *)v11[1];
    if ( *v13 > 5u )
    {
      v14 = &pszStart;
      v37 = *(_QWORD *)(a3 + 40);
      v39 = *(_QWORD *)(a3 + 32);
      v7 = *(_QWORD *)(a3 + 8) == 0LL;
      v40 = 16 * v44;
      v41 = (__int64)&v44;
      v15 = &pszStart;
      if ( !v7 )
        v15 = *(const WCHAR **)(a3 + 8);
      v7 = *(_QWORD *)a3 == 0LL;
      v35 = (__int64)v15;
      v16 = &pszStart;
      if ( !v7 )
        v16 = *(const WCHAR **)a3;
      v36 = (__int64)v16;
      v29 = *(_QWORD *)(a2 + 40);
      v31 = *(_QWORD *)(a2 + 32);
      v38 = v44;
      LOWORD(v30) = v43[0];
      v7 = *(_QWORD *)(a2 + 8) == 0LL;
      v32 = 16 * v43[0];
      v33 = (__int64)v43;
      v17 = &pszStart;
      if ( !v7 )
        v17 = *(const WCHAR **)(a2 + 8);
      v7 = *(_QWORD *)a2 == 0LL;
      v25 = (__int64)v17;
      if ( !v7 )
        v14 = *(const WCHAR **)a2;
      v23 = a7;
      v24 = a6;
      v27 = a5;
      v26 = (__int64)v14;
      v42 = 2;
      v34 = 2;
      v28 = a4;
      LODWORD(v11) = sub_180585C24(
                       (__int64)v13,
                       (unsigned __int8 *)dword_18061F66B,
                       (__int64)v13,
                       v12,
                       (const WCHAR **)&v28,
                       (const WCHAR **)&v27,
                       (__int64)&v24,
                       (__int64)&v23,
                       (const WCHAR **)&v26,
                       (const WCHAR **)&v25,
                       &v33,
                       &v31,
                       &v29,
                       (const WCHAR **)&v36,
                       (const WCHAR **)&v35,
                       &v41,
                       &v39,
                       &v37);
    }
  }
  return (int)v11;
}
