/*
 * XREFs of sub_18002585C @ 0x18002585C
 * Callers:
 *     sub_180029A34 @ 0x180029A34 (sub_180029A34.c)
 *     sub_18002ACD0 @ 0x18002ACD0 (sub_18002ACD0.c)
 *     sub_18046CAA0 @ 0x18046CAA0 (sub_18046CAA0.c)
 *     sub_18046D7C4 @ 0x18046D7C4 (sub_18046D7C4.c)
 *     sub_18046E67C @ 0x18046E67C (sub_18046E67C.c)
 *     sub_18050DFA4 @ 0x18050DFA4 (sub_18050DFA4.c)
 * Callees:
 *     sub_180025880 @ 0x180025880 (sub_180025880.c)
 */

__int64 sub_18002585C()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = sub_180025880();
  result = 0LL;
  if ( v0 )
    return *(_QWORD *)v0;
  return result;
}
