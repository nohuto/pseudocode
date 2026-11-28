/*
 * XREFs of sub_1802AE230 @ 0x1802AE230
 * Callers:
 *     sub_1802AF6F0 @ 0x1802AF6F0 (sub_1802AF6F0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1802AE230(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805B7570;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
