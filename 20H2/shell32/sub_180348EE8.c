/*
 * XREFs of sub_180348EE8 @ 0x180348EE8
 * Callers:
 *     sub_180347EE0 @ 0x180347EE0 (sub_180347EE0.c)
 *     sub_18034C09C @ 0x18034C09C (sub_18034C09C.c)
 *     sub_18034C36C @ 0x18034C36C (sub_18034C36C.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

__int64 __fastcall sub_180348EE8(__int64 a1)
{
  _QWORD *v2; // rax

  v2 = sub_1800A86B0(8);
  *(_QWORD *)(a1 + 16) = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
