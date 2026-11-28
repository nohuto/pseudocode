/*
 * XREFs of sub_1800CA450 @ 0x1800CA450
 * Callers:
 *     sub_1800CA3A0 @ 0x1800CA3A0 (sub_1800CA3A0.c)
 *     sub_180134840 @ 0x180134840 (sub_180134840.c)
 *     sub_180134850 @ 0x180134850 (sub_180134850.c)
 *     sub_180134860 @ 0x180134860 (sub_180134860.c)
 *     sub_180134870 @ 0x180134870 (sub_180134870.c)
 *     sub_180134880 @ 0x180134880 (sub_180134880.c)
 *     sub_180134890 @ 0x180134890 (sub_180134890.c)
 *     sub_1801348A0 @ 0x1801348A0 (sub_1801348A0.c)
 *     sub_1801348B0 @ 0x1801348B0 (sub_1801348B0.c)
 * Callees:
 *     sub_18010B2E0 @ 0x18010B2E0 (sub_18010B2E0.c)
 */

__int64 __fastcall sub_1800CA450(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    sub_18010B2E0((LPVOID)a1);
  return v1;
}
