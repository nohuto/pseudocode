/*
 * XREFs of sub_1803D6578 @ 0x1803D6578
 * Callers:
 *     sub_1803D5A04 @ 0x1803D5A04 (sub_1803D5A04.c)
 *     sub_1803D85D4 @ 0x1803D85D4 (sub_1803D85D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D6578(DirectUI::Element *a1, int a2, const unsigned __int16 *a3, int a4)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rbx
  int v10; // edx

  v8 = StrToID(off_1805D6C90[a2]);
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  DirectUI::Element::SetContentString(Descendent, a3);
  v10 = (a2 == 0 ? 4 : 0) | 0x40;
  if ( !a4 )
    v10 = a2 == 0 ? 4 : 0;
  DirectUI::Element::SetContentAlign(Descendent, v10);
  return 0LL;
}
