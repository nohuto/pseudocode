/*
 * XREFs of sub_1802FC4D8 @ 0x1802FC4D8
 * Callers:
 *     sub_1802FCE98 @ 0x1802FCE98 (sub_1802FCE98.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802FC4D8(__int64 a1)
{
  void **ppv; // rbx
  int result; // eax

  ppv = (void **)(a1 + 200);
  if ( *(_QWORD *)(a1 + 200) )
    return 0;
  result = IUnknown_QueryService(*(IUnknown **)(a1 + 72), &stru_180601CA0, &stru_1805F4028, ppv);
  if ( result < 0 )
    return CoCreateInstance(&stru_1805F9810, 0LL, 1u, &stru_1805F4028, ppv);
  return result;
}
