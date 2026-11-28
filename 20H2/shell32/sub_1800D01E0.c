/*
 * XREFs of sub_1800D01E0 @ 0x1800D01E0
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1800D018C @ 0x1800D018C (sub_1800D018C.c)
 *     sub_1804B0758 @ 0x1804B0758 (sub_1804B0758.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800D01E0(__int64 a1)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)(a1 + 432);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(&stru_1805F4018, 0LL, 3u, &stru_1805F4028, ppv);
  return result;
}
