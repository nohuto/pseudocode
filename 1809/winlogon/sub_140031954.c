/*
 * XREFs of sub_140031954 @ 0x140031954
 * Callers:
 *     sub_140031920 @ 0x140031920 (sub_140031920.c)
 *     sub_140065720 @ 0x140065720 (sub_140065720.c)
 *     sub_1400657E0 @ 0x1400657E0 (sub_1400657E0.c)
 *     sub_1400658A0 @ 0x1400658A0 (sub_1400658A0.c)
 *     sub_140065960 @ 0x140065960 (sub_140065960.c)
 * Callees:
 *     sub_1400599C4 @ 0x1400599C4 (sub_1400599C4.c)
 *     sub_14005A328 @ 0x14005A328 (sub_14005A328.c)
 */

__int64 sub_140031954()
{
  __int64 v0; // rcx
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = qword_1400AA240;
  if ( qword_1400AA240 )
  {
    qword_1400AA240 = 0LL;
    v2 = v0;
    sub_14005A328(v0, 1067LL);
    return sub_1400599C4(&v2, 0LL);
  }
  return result;
}
