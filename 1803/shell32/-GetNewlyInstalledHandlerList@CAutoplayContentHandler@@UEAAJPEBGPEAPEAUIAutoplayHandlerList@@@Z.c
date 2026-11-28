/*
 * XREFs of ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802B26B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_FILETIME@@PEAPEAG@Z @ 0x1802B1D20 (-GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_.c)
 *     ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z @ 0x1802B58AC (-_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1802B5BE8 (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetNewlyInstalledHandlerList(
        CAutoplayContentHandler *this,
        const unsigned __int16 *a2,
        struct IAutoplayHandlerList **a3)
{
  int AutoplayHandlerList; // ebx
  unsigned __int16 *pv; // [rsp+30h] [rbp-38h]
  struct _FILETIME v8; // [rsp+38h] [rbp-30h] BYREF

  AutoplayHandlerList = CAutoplayContentHandler::GetDefaultHandlerLastWriteTime((__int64)this, 1u, (__int64)a2);
  if ( AutoplayHandlerList >= 0 )
  {
    AutoplayHandlerList = CAutoplayContentHandler::_GetAutoplayHandlerList(this, 1, &v8, a3);
    if ( AutoplayHandlerList >= 0 )
      _EnforceDefaultHandlerCannotAlsoBeNew(pv, *a3);
    CoTaskMemFree(pv);
  }
  return (unsigned int)AutoplayHandlerList;
}
