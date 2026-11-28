/*
 * XREFs of CreateLocaleHashNode @ 0x180018D3C
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x180018D84 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180033844 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180078FAC (MakeConstructedLocaleFromHashNode.c)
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
