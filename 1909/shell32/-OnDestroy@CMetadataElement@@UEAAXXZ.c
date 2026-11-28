/*
 * XREFs of ?OnDestroy@CMetadataElement@@UEAAXXZ @ 0x180022A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CMetadataElement::OnDestroy(CMetadataElement *this, __int64 a2)
{
  __int64 v3; // rdx

  SafeRelease<IUpdatableItemSet>((char *)this + 208, a2);
  SafeRelease<IUpdatableItemSet>((char *)this + 216, v3);
  *((_BYTE *)this + 269) = 1;
  DirectUI::Element::OnDestroy(this);
}
