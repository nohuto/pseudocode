/*
 * XREFs of sub_1803C75A4 @ 0x1803C75A4
 * Callers:
 *     sub_1803C7808 @ 0x1803C7808 (sub_1803C7808.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803C75A4(__int64 a1)
{
  void **ppv; // rbx
  int result; // eax

  ppv = (void **)(a1 + 136);
  if ( *(_QWORD *)(a1 + 136) )
    return 0;
  result = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180601CA0, &stru_1805F4028, ppv);
  if ( result < 0 )
    return CoCreateInstance(&stru_1805F9810, 0LL, 1u, &stru_1805F4028, ppv);
  return result;
}
