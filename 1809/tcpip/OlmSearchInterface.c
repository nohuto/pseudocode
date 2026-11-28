/*
 * XREFs of OlmSearchInterface @ 0x1C00CF3F8
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00CED28 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00CF2DC (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C01458D4 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0145D18 (OlmNotifyWakeEventInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmSearchInterface(int a1)
{
  __int64 result; // rax

  for ( result = InterfaceList; (__int64 *)result != &InterfaceList; result = *(_QWORD *)result )
  {
    if ( *(_DWORD *)(result + 100) == a1 )
      return result;
  }
  return 0LL;
}
