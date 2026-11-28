/*
 * XREFs of sub_1805694D8 @ 0x1805694D8
 * Callers:
 *     sub_18056686C @ 0x18056686C (sub_18056686C.c)
 *     sub_180567D10 @ 0x180567D10 (sub_180567D10.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180568D30 @ 0x180568D30 (sub_180568D30.c)
 */

__int64 __fastcall sub_1805694D8(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem);
  if ( !v2 && lpMem )
  {
    sub_180568D30((__int64)lpMem);
    sub_1800687A0((LPVOID)lpMem);
  }
  return v2;
}
