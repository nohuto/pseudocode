/*
 * XREFs of sub_1805834E0 @ 0x1805834E0
 * Callers:
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_180093720 @ 0x180093720 (sub_180093720.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18042CEC0 @ 0x18042CEC0 (sub_18042CEC0.c)
 *     sub_180582D44 @ 0x180582D44 (sub_180582D44.c)
 *     sub_18058312C @ 0x18058312C (sub_18058312C.c)
 */

void __fastcall sub_1805834E0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        int a9)
{
  __int64 *v13; // rax
  _DWORD *v14; // rdi
  void **v15; // rax
  __int64 v16; // r9
  __int64 v17; // r8
  const WCHAR *v18; // rcx
  bool v19; // zf
  int v20; // [rsp+A0h] [rbp-80h] BYREF
  int v21; // [rsp+A4h] [rbp-7Ch] BYREF
  int v22; // [rsp+A8h] [rbp-78h] BYREF
  int v23; // [rsp+ACh] [rbp-74h] BYREF
  int v24; // [rsp+B0h] [rbp-70h] BYREF
  int v25; // [rsp+B4h] [rbp-6Ch] BYREF
  int v26; // [rsp+B8h] [rbp-68h] BYREF
  unsigned int v27; // [rsp+BCh] [rbp-64h] BYREF
  int v28; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-40h] BYREF
  int v33; // [rsp+E8h] [rbp-38h]
  __int64 v34; // [rsp+F0h] [rbp-30h] BYREF
  int v35; // [rsp+F8h] [rbp-28h]
  __int64 v36; // [rsp+100h] [rbp-20h] BYREF
  int v37; // [rsp+108h] [rbp-18h]
  __int64 v38; // [rsp+110h] [rbp-10h] BYREF
  int v39; // [rsp+118h] [rbp-8h]
  __int64 v40; // [rsp+120h] [rbp+0h] BYREF
  int v41; // [rsp+128h] [rbp+8h]
  unsigned __int16 v42; // [rsp+130h] [rbp+10h] BYREF
  __int64 v43; // [rsp+138h] [rbp+18h] BYREF

  v43 = a5;
  v42 = a4;
  v13 = sub_180084618(a1, (void (*)(void))sub_1801E2200);
  v14 = (_DWORD *)v13[1];
  if ( *v14 > 5u && sub_1800483F8(v13[1], 0x400000000000LL) )
  {
    sub_180093720(dword_1806DBC40, 1u);
    v20 = 1;
    v21 = (unsigned __int8)sub_18042CEC0();
    v15 = sub_180582D44(&pv, a9);
    v17 = *(_QWORD *)(a1 + 48);
    v18 = &pszStart;
    v32 = a3;
    v35 = 2;
    v19 = *v15 == 0LL;
    v36 = a2;
    if ( !v19 )
      v18 = (const WCHAR *)*v15;
    v29 = (__int64)v18;
    v39 = 2;
    v22 = a4;
    v41 = 8;
    v28 = a9;
    v33 = 20 * v42;
    v34 = (__int64)&v42;
    v37 = 24 * v42;
    v38 = (__int64)&v42;
    v23 = a7;
    v24 = a6;
    v40 = (__int64)&v43;
    v27 = a8;
    v25 = (a8 >> 2) & 1;
    v30 = 0x1000000LL;
    v26 = (a8 >> 1) & 1;
    sub_18058312C(
      (__int64)v14,
      (unsigned __int8 *)dword_18061EEDD,
      (const GUID *)(v17 + 8),
      v16,
      (__int64)&v30,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      &v40,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      &v38,
      &v36,
      &v34,
      &v32,
      (const WCHAR **)&v29,
      (__int64)&v21,
      (__int64)&v20);
    if ( pv )
      CoTaskMemFree(pv);
  }
}
