/*
 * XREFs of sub_1804D9974 @ 0x1804D9974
 * Callers:
 *     sub_1804E8500 @ 0x1804E8500 (sub_1804E8500.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804D9974(__int64 a1, IPropertyBag *a2)
{
  int v2; // ebx
  LPCWSTR *v3; // r14
  int v4; // r15d
  _DWORD *v5; // rsi
  unsigned int i; // edi
  __int64 (__fastcall ***v9)(_QWORD, const IID *, IPropertyBag **); // rcx
  __int64 v11; // [rsp+20h] [rbp-268h]
  IPropertyBag *propBag; // [rsp+30h] [rbp-258h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  v3 = (LPCWSTR *)&off_1805DA560;
  v4 = 0;
  v5 = (_DWORD *)(a1 + 1060);
  for ( i = 0; i < 5; ++i )
  {
    if ( *v5 != *(v5 - 131) || StrCmpIW((PCWSTR)(a1 + 1048LL * i + 540), (PCWSTR)(1048LL * i + a1 + 16)) )
    {
      LODWORD(v11) = *v5;
      v2 = sub_180056860((char *)value, 260LL, (const char *)L"%s,%d", 1048LL * i + a1 + 540, v11);
      if ( v2 >= 0 )
        v2 = PSPropertyBag_WriteStr(a2, *v3, value);
      v4 = 1;
    }
    v5 += 262;
    ++v3;
  }
  v9 = *(__int64 (__fastcall ****)(_QWORD, const IID *, IPropertyBag **))(a1 + 8);
  if ( v9 )
  {
    if ( v4 )
    {
      v2 = (**v9)(v9, &stru_1805F4118, &propBag);
      if ( v2 >= 0 )
      {
        v2 = PSPropertyBag_WriteInt(propBag, L"Theme_CustomizeTheme", 0);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
  }
  return (unsigned int)v2;
}
