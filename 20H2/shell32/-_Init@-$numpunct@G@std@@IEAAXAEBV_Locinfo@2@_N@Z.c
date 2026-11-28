/*
 * XREFs of ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180074478
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_180073028 @ 0x180073028 (sub_180073028.c)
 *     sub_1800917E0 @ 0x1800917E0 (sub_1800917E0.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C078 @ 0x18006C078 (sub_18006C078.c)
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_1800846E4 @ 0x1800846E4 (sub_1800846E4.c)
 *     sub_18008ABA8 @ 0x18008ABA8 (sub_18008ABA8.c)
 *     sub_180090754 @ 0x180090754 (sub_180090754.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::numpunct<unsigned short>::_Init(__int64 a1)
{
  int v2; // r14d
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, const IID *, __int64 *); // rbx
  BOOL v6; // [rsp+40h] [rbp-39h] BYREF
  BOOL v7; // [rsp+44h] [rbp-35h] BYREF
  int v8; // [rsp+48h] [rbp-31h] BYREF
  int v9; // [rsp+4Ch] [rbp-2Dh] BYREF
  PWSTR v10; // [rsp+50h] [rbp-29h] BYREF
  PWSTR v11; // [rsp+58h] [rbp-21h] BYREF
  PWSTR v12; // [rsp+60h] [rbp-19h] BYREF
  __int64 v13; // [rsp+68h] [rbp-11h] BYREF
  PWSTR ppszCanonicalName; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v15[8]; // [rsp+78h] [rbp-1h] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp+7h] BYREF
  int v17; // [rsp+94h] [rbp+1Bh]
  PROPERTYKEY v18; // [rsp+98h] [rbp+1Fh] BYREF

  v2 = sub_1800760F0(a1, 199LL, 0LL);
  if ( v2 >= 0 && !*(_DWORD *)(a1 + 444) )
  {
    v2 = sub_18008ABA8(*(_QWORD *)(a1 + 552), *(unsigned int *)(a1 + 1124));
    ppszCanonicalName = 0LL;
    v13 = 0LL;
    v3 = *(_QWORD *)(a1 + 1304);
    v4 = *(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v3 + 80LL);
    sub_18001D3AC(&v13);
    if ( v4(v3, &stru_1805F6188, &v13) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v13 + 32LL))(v13, 0LL, &propkey) >= 0 )
    {
      v7 = v17 == 1;
      sub_180058D2C((void **)&ppszCanonicalName, 0LL);
      PSGetNameFromPropertyKey(&propkey, &ppszCanonicalName);
    }
    v12 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, PROPERTYKEY *, _BYTE *))(**(_QWORD **)(a1 + 1304) + 24LL))(
           *(_QWORD *)(a1 + 1304),
           &v18,
           v15) >= 0 )
    {
      sub_180058D2C((void **)&v12, 0LL);
      PSGetNameFromPropertyKey(&v18, &v12);
    }
    v6 = (unsigned __int8)sub_180090754() != 0;
    v10 = v12;
    v11 = ppszCanonicalName;
    v8 = sub_18006C078(*(_QWORD *)(a1 + 1304));
    v9 = sub_18006BF40(*(_QWORD *)(a1 + 1304));
    sub_1800846E4(
      a1 + 720,
      (unsigned int)&v9,
      (unsigned int)&v8,
      (unsigned int)&v11,
      (__int64)&v7,
      (__int64)&v10,
      (__int64)v15,
      (__int64)&v6);
    if ( v12 )
      CoTaskMemFree(v12);
    sub_18001D3AC(&v13);
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
  *(_DWORD *)(a1 + 444) = 1;
  return (unsigned int)v2;
}
