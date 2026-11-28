/*
 * XREFs of sub_1800A4600 @ 0x1800A4600
 * Callers:
 *     sub_1800A454C @ 0x1800A454C (sub_1800A454C.c)
 *     sub_18042ACEC @ 0x18042ACEC (sub_18042ACEC.c)
 * Callees:
 *     sub_18042B20C @ 0x18042B20C (sub_18042B20C.c)
 */

__int64 __fastcall sub_1800A4600(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_18042B20C((LPVOID)a1);
  return v1;
}
