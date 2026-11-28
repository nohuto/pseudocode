/*
 * XREFs of sub_180468570 @ 0x180468570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180467498 @ 0x180467498 (sub_180467498.c)
 */

unsigned int __fastcall sub_180468570(__int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)sub_180467498((unsigned int *)(a1 + 8), *(_QWORD *)(a1 + 24));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
