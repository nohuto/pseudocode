/*
 * XREFs of ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ @ 0x1804552E4
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x180454828 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804133A8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall PermissionsUI::ShowGroupPolicyMessage(PermissionsUI *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi
  int v5; // ebx
  wchar_t szErrorText[128]; // [rsp+20h] [rbp-118h] BYREF

  v2 = StrToID(L"eGroupPolicyError");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = Descendent;
  if ( Descendent )
  {
    v5 = 0;
    if ( !DirectUI::Element::GetVisible(Descendent) )
    {
      LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x1596u, szErrorText, 128);
      v5 = DUI_SetElementTextAndAccName(v4, szErrorText, 0LL);
      if ( v5 >= 0 )
        return (unsigned int)DirectUI::Element::SetVisible(v4, 1);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
