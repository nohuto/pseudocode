/*
 * XREFs of sub_18042091C @ 0x18042091C
 * Callers:
 *     sub_18041F384 @ 0x18041F384 (sub_18041F384.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18042091C(DirectUI::Element *a1)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rdi
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  struct DirectUI::Value *v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147023728;
  v3 = StrToID(L"tileAction");
  Descendent = DirectUI::Element::FindDescendent(a1, v3);
  if ( Descendent )
  {
    ContentString = DirectUI::Element::GetContentString(Descendent, &v9);
    if ( ContentString )
    {
      v6 = StrToID(L"tileMain");
      v7 = DirectUI::Element::FindDescendent(a1, v6);
      if ( v7 )
        v2 = DirectUI::Element::SetAccName(v7, ContentString);
      DirectUI::Value::Release(v9);
    }
  }
  return v2;
}
