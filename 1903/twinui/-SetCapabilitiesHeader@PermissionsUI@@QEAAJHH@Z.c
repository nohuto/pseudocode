/*
 * XREFs of ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z @ 0x1804551A4
 * Callers:
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x180455DD4 (-_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804133A8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall PermissionsUI::SetCapabilitiesHeader(PermissionsUI *this, int fHasCapabilites, int fFullTrust)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rbx
  UINT v9; // edx
  wchar_t szCapabilitiesHeader[128]; // [rsp+20h] [rbp-118h] BYREF

  v6 = StrToID(L"eCapabilitiesHeader");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( !Descendent )
    return 2147500037LL;
  if ( fFullTrust )
    v9 = 5522;
  else
    v9 = 5524 - (fHasCapabilites != 0);
  LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v9, szCapabilitiesHeader, 128);
  return DUI_SetElementTextAndAccName(Descendent, szCapabilitiesHeader, 0LL);
}
