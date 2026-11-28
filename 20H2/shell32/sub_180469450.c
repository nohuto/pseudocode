/*
 * XREFs of sub_180469450 @ 0x180469450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_18046FAB0 @ 0x18046FAB0 (sub_18046FAB0.c)
 */

void __fastcall sub_180469450(DirectUI::Element *a1, __int64 a2)
{
  DirectUI::Element *v4; // rsi
  __int64 v5; // r8
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v6) )
    {
      v4 = *(DirectUI::Element **)a2;
      if ( *(_QWORD *)a2 == *((_QWORD *)a1 + 26) || v4 == *((DirectUI::Element **)a1 + 27) )
      {
        LOBYTE(v5) = !DirectUI::Element::GetSelected(*(DirectUI::Element **)a2);
        *(_BYTE *)(a2 + 16) = (int)sub_18046FAB0(a1, v4, v5) >= 0;
      }
    }
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
