/*
 * XREFs of ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ @ 0x180427248
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x180427420 (-_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180360880 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 */

__int64 __fastcall DevicesUI::_PlayToPopulateUI(DevicesUI *this)
{
  WCHAR Buffer[256]; // [rsp+40h] [rbp-218h] BYREF

  if ( (int)GenerateStringWithSourceTitle(
              *((_DWORD *)this + 82),
              *((const WCHAR **)this + 33),
              *((HWND *)this + 30),
              1,
              0,
              (unsigned __int16 *)Buffer) >= 0 )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 63), (const unsigned __int16 *)Buffer);
  if ( (int)GenerateStringWithSourceTitle(
              *((_DWORD *)this + 82),
              *((const WCHAR **)this + 33),
              *((HWND *)this + 30),
              0,
              0x2539u,
              (unsigned __int16 *)Buffer) >= 0 )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 64), (const unsigned __int16 *)Buffer);
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2597u, Buffer, 255) - 1) <= 0xFE )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 65), (const unsigned __int16 *)Buffer);
  return 0LL;
}
