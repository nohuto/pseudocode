/*
 * XREFs of sub_18050DA00 @ 0x18050DA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050D440 @ 0x18050D440 (sub_18050D440.c)
 */

HRESULT __fastcall sub_18050DA00(__int64 a1, _QWORD *a2, VARIANTARG *a3, _DWORD *a4)
{
  HRESULT result; // eax

  *a2 = 0LL;
  *a4 = -1;
  result = sub_18050D440(a1, a3);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
