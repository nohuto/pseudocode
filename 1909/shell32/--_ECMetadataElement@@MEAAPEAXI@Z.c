/*
 * XREFs of ??_ECMetadataElement@@MEAAPEAXI@Z @ 0x180022980
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CMetadataElement *__fastcall CMetadataElement::`vector deleting destructor'(CMetadataElement *this, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx

  *(_QWORD *)this = &CMetadataElement::`vftable';
  SafeRelease<IItemCollection>((char *)this + 200);
  SafeRelease<IUpdatableItemSet>((char *)this + 208, v4);
  SafeRelease<IUpdatableItemSet>((char *)this + 216, v5);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x110uLL);
  return this;
}
