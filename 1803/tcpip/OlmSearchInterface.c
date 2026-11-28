/*
 * XREFs of OlmSearchInterface @ 0x1C0103724
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0101688 (OlmNotifyAddInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C0101948 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C0101D48 (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0102364 (OlmNotifyWakeEventInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall OlmSearchInterface(int a1)
{
  PVOID *result; // rax

  for ( result = (PVOID *)InterfaceList; result != &InterfaceList; result = (PVOID *)*result )
  {
    if ( *((_DWORD *)result + 41) == a1 )
      return result;
  }
  return 0LL;
}
