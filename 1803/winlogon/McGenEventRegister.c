/*
 * XREFs of McGenEventRegister @ 0x14004C980
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister()
{
  if ( Microsoft_Windows_Shell_Core_Provider_Context )
    return 0;
  else
    return EtwEventRegister(
             &Microsoft_Windows_Shell_Core_Provider,
             (PENABLECALLBACK)McGenControlCallbackV2,
             &Microsoft_Windows_Shell_Core_Provider_Context,
             &Microsoft_Windows_Shell_Core_Provider_Context);
}
