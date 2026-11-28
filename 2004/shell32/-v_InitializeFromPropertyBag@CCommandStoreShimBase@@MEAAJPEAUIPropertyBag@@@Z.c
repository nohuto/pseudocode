/*
 * XREFs of ?v_InitializeFromPropertyBag@CCommandStoreShimBase@@MEAAJPEAUIPropertyBag@@@Z @ 0x180024580
 * Callers:
 *     ?v_InitializeFromPropertyBag@CCommandStoreShimOverCommandFolder@@MEAAJPEAUIPropertyBag@@@Z @ 0x18031E270 (-v_InitializeFromPropertyBag@CCommandStoreShimOverCommandFolder@@MEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCommandStoreShimBase::v_InitializeFromPropertyBag(CCommandStoreShimBase *this, struct IPropertyBag *a2)
{
  PWSTR *v2; // rbx
  int result; // eax

  v2 = (PWSTR *)((char *)this + 104);
  CoTaskMemFree(*((LPVOID *)this + 13));
  *v2 = 0LL;
  CoTaskMemFree(0LL);
  result = PSPropertyBag_ReadStrAlloc(a2, L"VerbName", v2);
  if ( result >= 0 )
    return PSPropertyBag_ReadGUID(a2, L"VerbHandler", (GUID *)((char *)this + 88));
  return result;
}
