/*
 * XREFs of sub_18046FA38 @ 0x18046FA38
 * Callers:
 *     sub_18046FAB0 @ 0x18046FAB0 (sub_18046FAB0.c)
 * Callees:
 *     sub_180469310 @ 0x180469310 (sub_180469310.c)
 */

int __fastcall sub_18046FA38(__int64 a1, DirectUI::Element *a2, bool a3)
{
  BOOL v4; // edi
  int result; // eax
  int v7; // r8d

  v4 = a3;
  result = DirectUI::Element::SetSelected(a2, a3);
  v7 = 0;
  if ( result >= 0 )
  {
    LOBYTE(v7) = a2 != *(DirectUI::Element **)(a1 + 208);
    return sub_180469310(
             *(_QWORD *)(a1 + 200),
             *(_DWORD *)(a1 + 296),
             (unsigned int)(v7 + 1),
             v4 + 1,
             *(unsigned __int8 *)(a1 + 300));
  }
  return result;
}
