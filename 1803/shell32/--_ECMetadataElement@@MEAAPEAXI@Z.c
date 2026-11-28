/*
 * XREFs of ??_ECMetadataElement@@MEAAPEAXI@Z @ 0x180015F20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

CMetadataElement *__fastcall CMetadataElement::`vector deleting destructor'(CMetadataElement *this, char a2)
{
  *(_QWORD *)this = &CMetadataElement::`vftable';
  SafeRelease<IUnknown>((char *)this + 192);
  SafeRelease<IUpdatableItemSet>((char *)this + 200);
  SafeRelease<IUpdatableItemSet>((char *)this + 208);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
