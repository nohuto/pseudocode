/*
 * XREFs of ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ @ 0x180459D44
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x180459F20 (-_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x18038C000 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 */

__int64 __fastcall DevicesUI::_PlayToPopulateUI(DevicesUI *this)
{
  WCHAR sz[256]; // [rsp+40h] [rbp-218h] BYREF

  if ( (int)GenerateStringWithSourceTitle(this->_st, this->_spszSourceAppID._psz, this->_hwndSource, Long, 0, sz) >= 0 )
    DirectUI::Element::SetContentString(this->_peProgressTitle, sz);
  if ( (int)GenerateStringWithSourceTitle(this->_st, this->_spszSourceAppID._psz, this->_hwndSource, Short, 0x2539u, sz) >= 0 )
    DirectUI::Element::SetContentString(this->_peProgressMessage, sz);
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2597u, sz, 255) - 1) <= 0xFE )
    DirectUI::Element::SetContentString(this->_peAddDeviceLink, sz);
  return 0LL;
}
