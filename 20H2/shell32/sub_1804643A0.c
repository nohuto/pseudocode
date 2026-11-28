/*
 * XREFs of sub_1804643A0 @ 0x1804643A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 */

void __fastcall sub_1804643A0(DirectUI::Element *a1, __int64 a2)
{
  bool Selected; // al
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v5 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( sub_180021BE4((_QWORD *)(a2 + 8), &v5) && !*(_DWORD *)(a2 + 20) )
  {
    Selected = DirectUI::Element::GetSelected(a1);
    DirectUI::Element::SetSelected(a1, !Selected);
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
