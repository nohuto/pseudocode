/*
 * XREFs of sub_1804BEFE0 @ 0x1804BEFE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804BE78C @ 0x1804BE78C (sub_1804BE78C.c)
 *     sub_1804BE840 @ 0x1804BE840 (sub_1804BE840.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804BEFE0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // edi
  int v11; // edx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64, void *, __int64 *, __int64 *); // rbx
  int v14; // eax
  int v15; // r9d
  int v16; // edx
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  void *v20; // rbx
  int v21; // edx
  void *v22; // rax
  __int64 v24; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[4]; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v30[528]; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0LL;
  v26 = 0LL;
  sub_18001DEC0(&v26);
  v7 = sub_1804BE840(v6, v5, (LPBC *)&v26);
  v10 = v7;
  if ( v7 >= 0 )
  {
    v7 = sub_1804BE78C(v26, v8, v9);
    v10 = v7;
    if ( v7 < 0 )
    {
      v11 = 926;
      goto LABEL_5;
    }
    v27 = 0LL;
    v12 = *(_QWORD *)(a1 + 16);
    v13 = *(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *, __int64 *))(*(_QWORD *)v12 + 24LL);
    sub_18001D3AC(&v27);
    v14 = v13(v12, v26, &unk_1805F6618, &qword_1805F3A80, &v27);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = v14;
      v16 = 929;
LABEL_12:
      sub_18006CA9C((int)retaddr, v16, (int)"shell\\shell32\\unicpp\\cpymovto.cpp", v15);
LABEL_20:
      sub_18001D3AC(&v27);
      goto LABEL_21;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int64, int *, _BYTE *))(*(_QWORD *)v27 + 24LL))(
            v27,
            2LL,
            v30,
            260LL,
            &v29,
            v28);
    v10 = v17;
    if ( v17 < 0 )
    {
      v15 = v17;
      v16 = 934;
      goto LABEL_12;
    }
    if ( (v28[0] & 8) != 0 )
    {
      v10 = -2147467263;
      v15 = -2147467263;
      v16 = 936;
      goto LABEL_12;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    v19 = sub_1800A6EE0(v18, 1u, 0x118uLL, &pv);
    v10 = v19;
    v20 = pv;
    if ( v19 >= 0 )
    {
      LODWORD(v24) = v29;
      v19 = sub_180056860((char *)pv, 280LL, (const char *)L"%s,%d", v30, v24);
      v10 = v19;
      if ( v19 >= 0 )
      {
        v22 = v20;
        v20 = 0LL;
        *a3 = v22;
        v10 = 0;
        goto LABEL_19;
      }
      v21 = 941;
    }
    else
    {
      v21 = 940;
    }
    sub_18006CA9C((int)retaddr, v21, (int)"shell\\shell32\\unicpp\\cpymovto.cpp", v19);
LABEL_19:
    CoTaskMemFree(v20);
    goto LABEL_20;
  }
  v11 = 925;
LABEL_5:
  sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\unicpp\\cpymovto.cpp", v7);
LABEL_21:
  sub_18001DEC0(&v26);
  return v10;
}
