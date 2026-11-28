/*
 * XREFs of McGenEventRegister @ 0x140032A20
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !Microsoft_Windows_Shell_Core_Provider_Context )
    return EtwEventRegister(
             &Microsoft_Windows_Shell_Core_Provider,
             (PENABLECALLBACK)McGenControlCallbackV2,
             &Microsoft_Windows_Shell_Core_Provider_Context,
             &Microsoft_Windows_Shell_Core_Provider_Context);
  return result;
}
