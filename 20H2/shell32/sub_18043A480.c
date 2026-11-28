/*
 * XREFs of sub_18043A480 @ 0x18043A480
 * Callers:
 *     sub_1804A51D0 @ 0x1804A51D0 (sub_1804A51D0.c)
 *     sub_1804A5C40 @ 0x1804A5C40 (sub_1804A5C40.c)
 *     sub_1804A5F90 @ 0x1804A5F90 (sub_1804A5F90.c)
 *     sub_1804A65F0 @ 0x1804A65F0 (sub_1804A65F0.c)
 *     sub_1804A7CD8 @ 0x1804A7CD8 (sub_1804A7CD8.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18043A480(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805C7868;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
