/*
 * XREFs of sub_140053064 @ 0x140053064
 * Callers:
 *     sub_14002AE90 @ 0x14002AE90 (sub_14002AE90.c)
 *     sub_140036E80 @ 0x140036E80 (sub_140036E80.c)
 *     sub_1400372D0 @ 0x1400372D0 (sub_1400372D0.c)
 *     sub_140038900 @ 0x140038900 (sub_140038900.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_140053064(HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return RegCloseKey(v1);
  return result;
}
