/*
 * XREFs of sub_180413160 @ 0x180413160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804133D4 @ 0x1804133D4 (sub_1804133D4.c)
 */

void __fastcall sub_180413160(DirectUI::Element *a1, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  v4 = *((_QWORD *)a1 + 36);
  if ( !v4
    || (v5 = *((_QWORD *)a1 + 35)) == 0
    || *(_QWORD *)a2 != v5 && *(_QWORD *)a2 != v4
    || !(unsigned int)sub_1804133D4(a1) )
  {
    DirectUI::Element::OnInput(a1, a2);
  }
}
