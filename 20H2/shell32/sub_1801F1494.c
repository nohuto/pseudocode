/*
 * XREFs of sub_1801F1494 @ 0x1801F1494
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801F8E1C @ 0x1801F8E1C (sub_1801F8E1C.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_180231EE0 @ 0x180231EE0 (sub_180231EE0.c)
 *     sub_1803C6860 @ 0x1803C6860 (sub_1803C6860.c)
 *     sub_180459BA4 @ 0x180459BA4 (sub_180459BA4.c)
 *     sub_18049FAE4 @ 0x18049FAE4 (sub_18049FAE4.c)
 *     sub_18053F7A8 @ 0x18053F7A8 (sub_18053F7A8.c)
 *     sub_180552138 @ 0x180552138 (sub_180552138.c)
 * Callees:
 *     <none>
 */

SHORT __fastcall sub_1801F1494(_DWORD *a1)
{
  SHORT result; // ax

  if ( GetKeyState(16) < 0 )
    *a1 |= 0x10000000u;
  result = GetKeyState(17);
  if ( result < 0 )
    *a1 |= 0x40000000u;
  return result;
}
