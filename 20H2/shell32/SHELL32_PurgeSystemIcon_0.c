/*
 * XREFs of SHELL32_PurgeSystemIcon_0 @ 0x180108210
 * Callers:
 *     sub_18004BD64 @ 0x18004BD64 (sub_18004BD64.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_18026DA94 @ 0x18026DA94 (sub_18026DA94.c)
 *     SHELL32_PurgeSystemIcon @ 0x1802AA020 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 */

char __fastcall SHELL32_PurgeSystemIcon_0(unsigned int a1)
{
  char result; // al
  __int64 v3; // rdx

  result = sub_180036D80(a1);
  if ( !result )
    return sub_180036258(a1, v3);
  return result;
}
