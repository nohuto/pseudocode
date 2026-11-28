/*
 * XREFs of sub_140033B34 @ 0x140033B34
 * Callers:
 *     sub_14003BD90 @ 0x14003BD90 (sub_14003BD90.c)
 * Callees:
 *     sub_14002BC38 @ 0x14002BC38 (sub_14002BC38.c)
 */

unsigned int sub_140033B34()
{
  if ( !sub_14002BC38() )
    return sub_14002BB90((__int64)&byte_1400AA3B0);
  byte_1400AA3B0 = 0;
  return sub_14002F88C((__int64)&byte_1400AA3B0);
}
