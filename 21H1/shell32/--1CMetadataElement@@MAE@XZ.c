/*
 * XREFs of ??1CMetadataElement@@MAE@XZ @ 0x698C8A47
 * Callers:
 *     ??_GCMetadataElement@@MAEPAXI@Z @ 0x698C8A20 (--_GCMetadataElement@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMetadataElement::~CMetadataElement(CMetadataElement *this)
{
  *(_DWORD *)this = &CMetadataElement::`vftable';
  SafeRelease<IUnknown>((char *)this + 132);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 34);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 35);
  DirectUI::Element::~Element(this);
}
