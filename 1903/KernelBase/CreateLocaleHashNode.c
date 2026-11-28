/*
 * XREFs of CreateLocaleHashNode @ 0x180017908
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x1800176C4 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180079D98 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CreateLocaleHashNode(int a1)
{
  _DWORD *result; // rax

  result = 0LL;
  if ( !BasepIsSecureProcess )
  {
    result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x68uLL);
    if ( result )
      *result = a1;
  }
  return result;
}
