/*
 * XREFs of DisplayNameOfW @ 0x18020AF08
 * Callers:
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18020B804 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall DisplayNameOfW(__int64 a1, const ITEMIDLIST *a2, __int64 a3, WCHAR *a4)
{
  HRESULT result; // eax
  STRRET pstr; // [rsp+30h] [rbp-118h] BYREF

  *a4 = 0;
  result = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)a1 + 88LL))(
             a1,
             a2,
             32769LL,
             &pstr);
  if ( result >= 0 )
    return StrRetToBufW(&pstr, a2, a4, 0x104u);
  return result;
}
