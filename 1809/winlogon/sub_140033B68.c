/*
 * XREFs of sub_140033B68 @ 0x140033B68
 * Callers:
 *     sub_14003BDA0 @ 0x14003BDA0 (sub_14003BDA0.c)
 * Callees:
 *     sub_14002BC38 @ 0x14002BC38 (sub_14002BC38.c)
 */

int sub_140033B68()
{
  if ( !sub_14002BC38() )
    return sub_14002BA20((__int64)&byte_1400AAA90);
  byte_1400AAA90 = 0;
  return sub_1400503C8(&unk_1400AAA98);
}
