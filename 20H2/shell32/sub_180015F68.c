/*
 * XREFs of sub_180015F68 @ 0x180015F68
 * Callers:
 *     sub_180015E9C @ 0x180015E9C (sub_180015E9C.c)
 *     sub_180015ED8 @ 0x180015ED8 (sub_180015ED8.c)
 * Callees:
 *     <none>
 */

bool sub_180015F68()
{
  int v0; // ebx

  v0 = SHCORE_130(9LL);
  return v0 != *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
}
