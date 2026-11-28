/*
 * XREFs of sub_18004550C @ 0x18004550C
 * Callers:
 *     sub_180045238 @ 0x180045238 (sub_180045238.c)
 *     sub_1800F6D64 @ 0x1800F6D64 (sub_1800F6D64.c)
 *     sub_18026AC18 @ 0x18026AC18 (sub_18026AC18.c)
 * Callees:
 *     sub_18004556C @ 0x18004556C (sub_18004556C.c)
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 *__fastcall sub_18004550C(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = sub_1801119B0(104LL, &unk_1806D9678);
  if ( v4 )
  {
    v5 = sub_18004556C(v4, a2);
    if ( *a1 )
      sub_1800B23A0();
    *a1 = v5;
  }
  return a1;
}
