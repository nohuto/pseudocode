/*
 * XREFs of ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_FILETIME@@PEAPEAG@Z @ 0x180347250
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x180347CA0 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandlerLastWriteTime(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r10

  v3 = *(int *)(a1 + 12);
  if ( !a3 )
    a3 = *((_QWORD *)&unk_1805D5D60 + 5 * v3 + 3);
  return _GetDefaultHandlerLastWriteTime(a2, *((_QWORD *)&unk_1805D5D60 + 5 * v3 + 2), a3);
}
