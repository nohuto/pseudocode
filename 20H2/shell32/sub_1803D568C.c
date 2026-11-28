/*
 * XREFs of sub_1803D568C @ 0x1803D568C
 * Callers:
 *     sub_1803D1D3C @ 0x1803D1D3C (sub_1803D1D3C.c)
 *     sub_1803D554C @ 0x1803D554C (sub_1803D554C.c)
 *     sub_1803D66E8 @ 0x1803D66E8 (sub_1803D66E8.c)
 *     sub_1803D7D80 @ 0x1803D7D80 (sub_1803D7D80.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803D568C(__int64 a1)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)(a1 + 272);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(&stru_180601F70, 0LL, 1u, &stru_1806344D0, ppv);
  return result;
}
