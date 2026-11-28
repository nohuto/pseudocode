/*
 * XREFs of McGenEventRegister @ 0x14002F898
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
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
