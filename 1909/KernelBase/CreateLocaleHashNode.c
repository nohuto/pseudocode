/*
 * XREFs of CreateLocaleHashNode @ 0x1800178F8
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x1800176B4 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18007A6D8 (MakeConstructedLocaleFromHashNode.c)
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
