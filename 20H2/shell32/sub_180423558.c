/*
 * XREFs of sub_180423558 @ 0x180423558
 * Callers:
 *     sub_180423A98 @ 0x180423A98 (sub_180423A98.c)
 *     sub_180423DA0 @ 0x180423DA0 (sub_180423DA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180423558(DirectUI::Element *a1, bool a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx
  WCHAR Buffer[56]; // [rsp+20h] [rbp-88h] BYREF

  v4 = StrToID(L"WakeMachineButton");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  v6 = Descendent;
  if ( Descendent )
  {
    LODWORD(Descendent) = LoadStringW(hInstance, a2 ? 35191 : 35205, Buffer, 50);
    if ( (_DWORD)Descendent )
    {
      DirectUI::Element::SetContentString(v6, Buffer);
      LODWORD(Descendent) = DirectUI::Element::SetEnabled(v6, a2);
    }
  }
  return (int)Descendent;
}
