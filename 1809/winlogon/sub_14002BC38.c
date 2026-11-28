/*
 * XREFs of sub_14002BC38 @ 0x14002BC38
 * Callers:
 *     sub_14000600C @ 0x14000600C (sub_14000600C.c)
 *     sub_1400061C4 @ 0x1400061C4 (sub_1400061C4.c)
 *     sub_1400092D4 @ 0x1400092D4 (sub_1400092D4.c)
 *     sub_14002BA20 @ 0x14002BA20 (sub_14002BA20.c)
 *     sub_140033B34 @ 0x140033B34 (sub_140033B34.c)
 *     sub_140033B68 @ 0x140033B68 (sub_140033B68.c)
 *     sub_1400503C8 @ 0x1400503C8 (sub_1400503C8.c)
 *     sub_140050AB4 @ 0x140050AB4 (sub_140050AB4.c)
 *     sub_140051AC4 @ 0x140051AC4 (sub_140051AC4.c)
 *     sub_140051C68 @ 0x140051C68 (sub_140051C68.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

char sub_14002BC38()
{
  char v0; // bl

  v0 = 0;
  if ( byte_1400AB248 )
    return 1;
  if ( qword_1400AB0D8 ? qword_1400AB0D8() : 0 )
    return 1;
  return v0;
}
