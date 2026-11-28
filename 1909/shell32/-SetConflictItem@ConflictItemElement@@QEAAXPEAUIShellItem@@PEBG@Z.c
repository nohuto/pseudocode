/*
 * XREFs of ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z @ 0x1804460D4
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x180446B70 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180043A5C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18005212C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z @ 0x18043FF0C (-LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z.c)
 */

void __fastcall ConflictItemElement::SetConflictItem(
        struct IUnknown **this,
        struct IUnknown *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  DirectUI::Value *String; // rbx
  __int64 v8; // rcx
  const struct DirectUI::PropertyInfo *v9; // rax
  const struct DirectUI::PropertyInfo *v10; // rax
  DirectUI::Value *v11; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-30h] BYREF

  ATL::AtlComPtrAssign(this + 26, a2);
  v5 = StrToID(L"eltItemIcon");
  hMem = 0LL;
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
  LocalFree(0LL);
  if ( (int)LTRPathFromPathLocalAlloc(a3, (unsigned __int16 **)&hMem) >= 0 )
    a3 = (const unsigned __int16 *)hMem;
  v11 = 0LL;
  String = DirectUI::Value::CreateString(a3, 0LL);
  CValuePtr::Release(&v11);
  v11 = String;
  if ( Descendent )
  {
    v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v8);
    DirectUI::Element::SetValue(Descendent, v9, 1, String);
  }
  v10 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp(v8);
  DirectUI::Element::SetValue((DirectUI::Element *)this, v10, 1, String);
  CValuePtr::Release(&v11);
  LocalFree(hMem);
}
