/*
 * XREFs of ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180120030
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18011F790 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18011FCB0 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ShouldLaunchStoreForError(HRESULT hr)
{
  return hr == -2147009284 || hr == -2147217664 || hr == -2147217656;
}
