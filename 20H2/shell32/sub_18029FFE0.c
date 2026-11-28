/*
 * XREFs of sub_18029FFE0 @ 0x18029FFE0
 * Callers:
 *     sub_1802A4FB0 @ 0x1802A4FB0 (sub_1802A4FB0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18029FFE0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805B6F58;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
