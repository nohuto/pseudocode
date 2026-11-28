/*
 * XREFs of ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180120E18
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801205B0 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180120AE0 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ShouldLaunchStoreForError(int a1)
{
  return a1 == -2147009284 || a1 == -2147217664 || a1 == -2147217656;
}
