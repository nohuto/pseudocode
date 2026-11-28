/*
 * XREFs of ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18038BB48
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1800114B8 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x180010A04 (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z @ 0x18038B90C (--$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18038B9F4 (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::_AppendButtonField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  int v7; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  CPropertyButton *v10; // rax
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-18h] BYREF

  v7 = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"ButtonField", a5, &v12);
  if ( v7 >= 0 )
  {
    v8 = StrToID(L"PropertyButton");
    Descendent = DirectUI::Element::FindDescendent(v12, v8);
    v10 = (CPropertyButton *)element_cast<CPropertyButton>((__int64)Descendent);
    v7 = CPropertyButton::Init(v10, a4, a5);
    if ( v7 < 0 )
      DirectUI::Element::Destroy(v12, 1);
    else
      return (unsigned int)DirectUI::Element::Add(a3, v12);
  }
  return (unsigned int)v7;
}
