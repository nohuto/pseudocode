/*
 * XREFs of OlmSearchInterface @ 0x1C00C5968
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00C53F8 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00C584C (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C01475F4 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0147A38 (OlmNotifyWakeEventInterface.c)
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
