/*
 * XREFs of sub_1800706DC @ 0x1800706DC
 * Callers:
 *     sub_180070620 @ 0x180070620 (sub_180070620.c)
 *     sub_1801E4D80 @ 0x1801E4D80 (sub_1801E4D80.c)
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 * Callees:
 *     sub_180070720 @ 0x180070720 (sub_180070720.c)
 *     sub_180072CF4 @ 0x180072CF4 (sub_180072CF4.c)
 */

__int64 sub_1800706DC()
{
  __int64 v0; // rcx

  if ( (unsigned int)sub_180072CF4() )
    return 2;
  else
    return sub_180070720(v0 + 400) != 0;
}
