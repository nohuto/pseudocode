/*
 * XREFs of OlmSearchInterface @ 0x1C00C3A28
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00C34B8 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00C390C (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C0147C64 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C01480A8 (OlmNotifyWakeEventInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall OlmSearchInterface(int a1)
{
  PVOID *result; // rax

  for ( result = (PVOID *)InterfaceList; result != &InterfaceList; result = (PVOID *)*result )
  {
    if ( *((_DWORD *)result + 25) == a1 )
      return result;
  }
  return 0LL;
}
