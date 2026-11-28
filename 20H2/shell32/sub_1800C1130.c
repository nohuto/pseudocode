/*
 * XREFs of sub_1800C1130 @ 0x1800C1130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800C1130(__int64 a1, _DWORD *a2, LPWSTR *a3)
{
  if ( !*(_DWORD *)(a1 + 56) )
    return -2147467259;
  *a2 = *(_DWORD *)(a1 + 24);
  return SHStrDupW(*(LPCWSTR *)(a1 + 32), a3);
}
