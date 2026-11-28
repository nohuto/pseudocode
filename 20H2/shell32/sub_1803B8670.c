/*
 * XREFs of sub_1803B8670 @ 0x1803B8670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180387DE4 @ 0x180387DE4 (sub_180387DE4.c)
 */

__int64 __fastcall sub_1803B8670(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 *a4)
{
  HRESULT v7; // ebx
  IPropertyBag *propBag; // [rsp+20h] [rbp-38h] BYREF
  PWSTR value; // [rsp+28h] [rbp-30h] BYREF

  if ( a2 )
  {
    value = 0LL;
    if ( (int)sub_180043494(a2, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_1805F4118, &propBag) >= 0 )
    {
      v7 = PSPropertyBag_ReadStrAlloc(propBag, L"ExplicitProgid", &value);
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      if ( v7 >= 0 )
      {
        sub_180387DE4(a2);
        CoTaskMemFree(value);
      }
    }
  }
  return sub_1800A91C4(a3, a4);
}
