/*
 * XREFs of ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x1800FEF18
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1800FDF00 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1800FE3E0 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ShouldLaunchStoreForError(int a1)
{
  return a1 == -2147009284 || a1 == -2147217664 || a1 == -2147217656;
}
