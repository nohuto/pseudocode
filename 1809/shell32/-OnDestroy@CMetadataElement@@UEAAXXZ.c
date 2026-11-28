/*
 * XREFs of ?OnDestroy@CMetadataElement@@UEAAXXZ @ 0x180018310
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CMetadataElement::OnDestroy(CMetadataElement *this)
{
  SafeRelease<IUpdatableItemSet>((char *)this + 208);
  SafeRelease<IUpdatableItemSet>((char *)this + 216);
  *((_BYTE *)this + 269) = 1;
  DirectUI::Element::OnDestroy(this);
}
