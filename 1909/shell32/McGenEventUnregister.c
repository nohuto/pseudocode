/*
 * XREFs of McGenEventUnregister @ 0x180033408
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180033030 (-_CleanupProcessAttachStuff@@YAHXZ.c)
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
