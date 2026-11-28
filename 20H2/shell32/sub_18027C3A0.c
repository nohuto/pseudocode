/*
 * XREFs of sub_18027C3A0 @ 0x18027C3A0
 * Callers:
 *     sub_1800EFA68 @ 0x1800EFA68 (sub_1800EFA68.c)
 * Callees:
 *     sub_1800E7604 @ 0x1800E7604 (sub_1800E7604.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027C3A0(__int64 a1, const ITEMIDLIST *a2, __int64 a3, DWORD *a4)
{
  HRESULT DWORD; // edi
  DWORD v6; // ecx
  IPropertyBag *propBag; // [rsp+30h] [rbp-28h] BYREF
  DWORD value; // [rsp+38h] [rbp-20h] BYREF

  DWORD = -2147467259;
  if ( a3 && sub_1800E7604(a2, a3, 5u, &stru_1805F4118, (void **)&propBag) >= 0 )
  {
    DWORD = PSPropertyBag_ReadDWORD(propBag, L"Mode", a4);
    if ( DWORD >= 0 && PSPropertyBag_ReadDWORD(propBag, L"FFlags", &value) >= 0 )
    {
      v6 = value;
      a4[1] &= 0xEFFFFFFE;
      a4[1] |= v6 & 0x10000001;
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  return (unsigned int)DWORD;
}
