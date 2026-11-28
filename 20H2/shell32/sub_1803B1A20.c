/*
 * XREFs of sub_1803B1A20 @ 0x1803B1A20
 * Callers:
 *     sub_18025D930 @ 0x18025D930 (sub_18025D930.c)
 *     sub_1803B06B8 @ 0x1803B06B8 (sub_1803B06B8.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemInKnownFolder @ 0x180051B90 (SHCreateItemInKnownFolder.c)
 *     SHELL32_764 @ 0x18005CA30 (SHELL32_764.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B1A20(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, PCWSTR *); // rsi
  int v10; // eax
  HRESULT v11; // eax
  int v12; // eax
  int v13; // edx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  PCWSTR pszItem; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  *a2 = 0LL;
  v15 = 0LL;
  v4 = SHELL32_764(&qword_1805F9A48, (__int64)&unk_1805F52B0, &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v15 + 32LL))(v15, L"ms-windows-store");
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 130;
      goto LABEL_5;
    }
    v18 = 0LL;
    v7 = (**(__int64 (__fastcall ***)(__int64, __int128 *, __int64 *))v15)(v15, &xmmword_1805F52E0, &v18);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C((int)retaddr, 133, (int)"shell\\shell32\\openwithmenu.cpp", v7);
LABEL_20:
      sub_180005630(&v18);
      goto LABEL_21;
    }
    pszItem = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v8 = v18;
    v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v18 + 24LL);
    sub_1800B14A0((__int64)&pszItem);
    v20 = -1LL;
    v21 = -1LL;
    v10 = v9(v8, 458757LL, 0LL, &pszItem);
    v5 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C((int)retaddr, 136, (int)"shell\\shell32\\openwithmenu.cpp", v10);
LABEL_19:
      sub_1800B14A0((__int64)&pszItem);
      goto LABEL_20;
    }
    ppv = 0LL;
    v11 = SHCreateItemInKnownFolder(&stru_1805FA520, 0x4000u, pszItem, &stru_1805F4700, &ppv);
    v5 = v11;
    if ( v11 < 0 )
    {
      sub_18006CA9C((int)retaddr, 139, (int)"shell\\shell32\\openwithmenu.cpp", v11);
LABEL_18:
      sub_1800E2310((__int64 *)&ppv);
      goto LABEL_19;
    }
    v16 = 0LL;
    v12 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_1805F66A8, &v16);
    v5 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v16 + 24LL))(
              v16,
              a1,
              536870916LL,
              a2);
      v5 = v12;
      if ( v12 >= 0 )
      {
LABEL_17:
        sub_1800E2310(&v16);
        goto LABEL_18;
      }
      v13 = 144;
    }
    else
    {
      v13 = 142;
    }
    sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\openwithmenu.cpp", v12);
    goto LABEL_17;
  }
  v6 = 129;
LABEL_5:
  sub_18006CA9C((int)retaddr, v6, (int)"shell\\shell32\\openwithmenu.cpp", v4);
LABEL_21:
  sub_1800E2310(&v15);
  return v5;
}
