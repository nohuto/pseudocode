/*
 * XREFs of sub_18046AE30 @ 0x18046AE30
 * Callers:
 *     sub_18046AEC8 @ 0x18046AEC8 (sub_18046AEC8.c)
 * Callees:
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 */

int __fastcall sub_18046AE30(__int64 a1, int a2, struct DirectUI::Value *a3)
{
  DirectUI::Element *v6; // rcx

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x19u, (__int64)&unk_180645C90, *(_DWORD *)(a1 + 296));
  if ( a2 == 1 )
    v6 = *(DirectUI::Element **)(a1 + 280);
  else
    v6 = *(DirectUI::Element **)(a1 + 288);
  return DirectUI::Element::SetValue(
           v6,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           a3);
}
