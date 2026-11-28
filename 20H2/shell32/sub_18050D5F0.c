/*
 * XREFs of sub_18050D5F0 @ 0x18050D5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050D440 @ 0x18050D440 (sub_18050D440.c)
 */

HRESULT __fastcall sub_18050D5F0(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, VARIANTARG *a6)
{
  HRESULT result; // eax

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  result = sub_18050D440(a1, a6);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
