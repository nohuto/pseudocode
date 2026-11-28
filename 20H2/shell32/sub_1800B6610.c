/*
 * XREFs of sub_1800B6610 @ 0x1800B6610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6660 @ 0x1800B6660 (sub_1800B6660.c)
 */

void *sub_1800B6610()
{
  if ( !byte_1806D6864 )
  {
    sub_1800B6660((LPCWSTR)sub_1800DA1B0);
    byte_1806D6864 = 1;
  }
  return &unk_1806D78D0;
}
