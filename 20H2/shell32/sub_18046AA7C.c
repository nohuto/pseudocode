/*
 * XREFs of sub_18046AA7C @ 0x18046AA7C
 * Callers:
 *     sub_180466878 @ 0x180466878 (sub_180466878.c)
 *     sub_18046AB68 @ 0x18046AB68 (sub_18046AB68.c)
 * Callees:
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 */

__int64 __fastcall sub_18046AA7C(__int64 a1, int a2, int a3)
{
  DirectUI::Element *v6; // rcx
  int v7; // esi
  DirectUI::Element *v8; // rbx

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x18u, (__int64)&unk_180645C90, *(_DWORD *)(a1 + 296));
  if ( a2 == 1 )
    v6 = *(DirectUI::Element **)(a1 + 208);
  else
    v6 = *(DirectUI::Element **)(a1 + 216);
  v7 = DirectUI::Element::SetSelected(v6, a3 == 2);
  if ( v7 >= 0 && *(_BYTE *)(a1 + 300) && a3 == 2 )
  {
    if ( a2 == 1 )
      v8 = *(DirectUI::Element **)(a1 + 216);
    else
      v8 = *(DirectUI::Element **)(a1 + 208);
    if ( DirectUI::Element::GetSelected(v8) )
      return (unsigned int)DirectUI::Element::SetSelected(v8, 0);
  }
  return (unsigned int)v7;
}
