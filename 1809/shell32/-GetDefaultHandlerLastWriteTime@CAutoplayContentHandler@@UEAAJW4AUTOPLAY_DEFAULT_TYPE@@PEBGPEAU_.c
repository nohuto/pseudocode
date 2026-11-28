/*
 * XREFs of ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_FILETIME@@PEAPEAG@Z @ 0x18030EBD0
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x18030F600 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandlerLastWriteTime(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r10

  v3 = *(int *)(a1 + 12);
  if ( !a3 )
    a3 = *((_QWORD *)&unk_1805A9A10 + 5 * v3 + 3);
  return _GetDefaultHandlerLastWriteTime(a2, *((_QWORD *)&unk_1805A9A10 + 5 * v3 + 2), a3);
}
