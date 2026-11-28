/*
 * XREFs of sub_1804AB4D0 @ 0x1804AB4D0
 * Callers:
 *     sub_180138490 @ 0x180138490 (sub_180138490.c)
 *     sub_1801384A0 @ 0x1801384A0 (sub_1801384A0.c)
 *     sub_1801384B0 @ 0x1801384B0 (sub_1801384B0.c)
 *     sub_1801384C0 @ 0x1801384C0 (sub_1801384C0.c)
 *     sub_1801384D0 @ 0x1801384D0 (sub_1801384D0.c)
 *     sub_1801384E0 @ 0x1801384E0 (sub_1801384E0.c)
 *     sub_1804A9AD4 @ 0x1804A9AD4 (sub_1804A9AD4.c)
 *     sub_1804AC678 @ 0x1804AC678 (sub_1804AC678.c)
 * Callees:
 *     sub_1804A9BE0 @ 0x1804A9BE0 (sub_1804A9BE0.c)
 */

__int64 __fastcall sub_1804AB4D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 22);
  if ( !v1 && a1 )
    sub_1804A9BE0((LPVOID)a1, 1);
  return v1;
}
