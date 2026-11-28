/*
 * XREFs of sub_18040A9E0 @ 0x18040A9E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040AD90 @ 0x18040AD90 (sub_18040AD90.c)
 */

void __fastcall sub_18040A9E0(DirectUI::Element *a1, __int64 a2)
{
  void *v2; // rax

  v2 = *(void **)(a2 + 8);
  if ( v2 == off_1806D45E0 && *(_DWORD *)(a2 + 20) == 2 && *((_QWORD *)a1 + 31) )
  {
    sub_18040AD90(a1, *(unsigned int *)(a2 + 32), *(_QWORD *)(a2 + 40));
  }
  else if ( v2 == off_1806D45B8 && !*(_DWORD *)(a2 + 20) )
  {
    *(_QWORD *)(a2 + 8) = off_1806D45B0;
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)a2, 1, 0);
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
