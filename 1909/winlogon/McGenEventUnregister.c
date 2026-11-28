/*
 * XREFs of McGenEventUnregister @ 0x140032A58
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister()
{
  ULONG result; // eax

  if ( !Microsoft_Windows_Shell_Core_Provider_Context )
    return 0;
  result = EtwEventUnregister(Microsoft_Windows_Shell_Core_Provider_Context);
  Microsoft_Windows_Shell_Core_Provider_Context = 0LL;
  return result;
}
