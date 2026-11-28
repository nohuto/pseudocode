/*
 * XREFs of sub_180211AA0 @ 0x180211AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180211AA0(__int64 a1)
{
  HRESULT result; // eax

  result = CoCreateInstance(&stru_1806500B8, 0LL, 1u, &stru_180628990, (LPVOID *)(a1 + 8));
  if ( result == -2147023834 )
  {
    *(_DWORD *)(a1 + 20) = 1;
    result = 0;
    *(_DWORD *)(a1 + 16) = 1;
  }
  if ( result < 0 )
    *(_DWORD *)(a1 + 16) = 1;
  return result;
}
