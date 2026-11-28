/*
 * XREFs of sub_1804234A0 @ 0x1804234A0
 * Callers:
 *     sub_1804236F4 @ 0x1804236F4 (sub_1804236F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1804234A0(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rbx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = StrToID(L"removepcLink");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  v4 = Descendent;
  if ( Descendent )
  {
    LODWORD(Descendent) = LoadStringW(hInstance, 0x8986u, Buffer, 260);
    if ( (_DWORD)Descendent )
    {
      DirectUI::Element::SetContentString(v4, Buffer);
      LODWORD(Descendent) = DirectUI::Element::SetEnabled(v4, 0);
    }
  }
  return (int)Descendent;
}
