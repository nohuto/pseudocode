/*
 * XREFs of sub_180244D40 @ 0x180244D40
 * Callers:
 *     sub_180245380 @ 0x180245380 (sub_180245380.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180245128 @ 0x180245128 (sub_180245128.c)
 *     sub_180245864 @ 0x180245864 (sub_180245864.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180244D40(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, const IID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // edx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PROPVARIANT *, __int64, LPVOID *); // rdi
  const WCHAR *v14; // rax
  void *v15; // rcx
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v20[24]; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v18 = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v2 + 32LL);
  sub_18001D3AC(&v18);
  v4 = v3(v2, *(unsigned int *)a1[1], &stru_1805F6C38, &v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 24LL))(v18, v20);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 401;
      goto LABEL_5;
    }
    pvar.vt = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *))(*(_QWORD *)*a1[2] + 40LL))(*a1[2], v20, &pvar);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        404,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        v7);
LABEL_23:
      PropVariantClear(&pvar);
      goto LABEL_24;
    }
    if ( pvar.vt )
    {
      pv = 0LL;
      if ( (unsigned int)sub_18007C2F8((__int64)v20, (__int64)&unk_180602438) )
      {
        v8 = sub_180245128(&v18, &pvar, &pv);
        v5 = v8;
        if ( v8 < 0 )
        {
          v11 = 411;
          goto LABEL_14;
        }
      }
      else
      {
        v12 = v18;
        v13 = *(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, LPVOID *))(*(_QWORD *)v18 + 176LL);
        sub_180058D2C(&pv, 0LL);
        v8 = v13(v12, &pvar, 1LL, &pv);
        v5 = v8;
        if ( v8 < 0 )
        {
          v11 = 415;
LABEL_14:
          sub_18006CA9C(
            (int)retaddr,
            v11,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
            v8);
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_23;
        }
      }
      v14 = &pszStart;
      v15 = pv;
      if ( pv )
        v14 = (const WCHAR *)pv;
      if ( *v14 )
      {
        LOBYTE(v10) = *(_BYTE *)a1[4];
        sub_180245864(a1[3], v9, pv, v10);
        v15 = pv;
      }
      if ( v15 )
        CoTaskMemFree(v15);
    }
    v5 = 0;
    goto LABEL_23;
  }
  v6 = 398;
LABEL_5:
  sub_18006CA9C(
    (int)retaddr,
    v6,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    v4);
LABEL_24:
  sub_18001D3AC(&v18);
  return v5;
}
