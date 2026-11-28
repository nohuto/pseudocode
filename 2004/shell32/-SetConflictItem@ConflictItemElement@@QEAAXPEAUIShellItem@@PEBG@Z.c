/*
 * XREFs of ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z @ 0x180469F54
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x18046AA40 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AB168 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BB1C0 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z @ 0x18046396C (-LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall ConflictItemElement::SetConflictItem(
        struct IUnknown **this,
        struct IUnknown *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  DirectUI::Value *String; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const struct DirectUI::PropertyInfo *v10; // rax
  const struct DirectUI::PropertyInfo *v11; // rax
  DirectUI::Value *v12; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-30h] BYREF

  ATL::AtlComPtrAssign(this + 26, a2);
  v5 = StrToID(L"eltItemIcon");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
  hMem = 0LL;
  LocalFree(0LL);
  if ( (int)LTRPathFromPathLocalAlloc(a3, (unsigned __int16 **)&hMem) >= 0 )
    a3 = (const unsigned __int16 *)hMem;
  String = DirectUI::Value::CreateString(a3, 0LL);
  v12 = 0LL;
  CValuePtr::Release(&v12);
  v12 = String;
  if ( Descendent )
  {
    v10 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v9, v8);
    DirectUI::Element::SetValue(Descendent, v10, 1, String);
  }
  v11 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp(v9);
  DirectUI::Element::SetValue((DirectUI::Element *)this, v11, 1, String);
  CValuePtr::Release(&v12);
  LocalFree(hMem);
}
