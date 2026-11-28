/*
 * XREFs of sub_140050C30 @ 0x140050C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_140051038 @ 0x140051038 (sub_140051038.c)
 */

void *sub_140050C30()
{
  if ( !byte_1400AB258 )
  {
    sub_140051038((LPCWSTR)sub_140031D00);
    byte_1400AB258 = 1;
  }
  return &unk_1400AB270;
}
