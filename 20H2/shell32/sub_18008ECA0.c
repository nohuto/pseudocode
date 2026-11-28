/*
 * XREFs of sub_18008ECA0 @ 0x18008ECA0
 * Callers:
 *     sub_18008E958 @ 0x18008E958 (sub_18008E958.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

__int64 __fastcall sub_18008ECA0(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = sub_180069C30(24, 8);
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
