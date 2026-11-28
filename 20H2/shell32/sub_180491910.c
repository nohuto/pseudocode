/*
 * XREFs of sub_180491910 @ 0x180491910
 * Callers:
 *     sub_1804967C8 @ 0x1804967C8 (sub_1804967C8.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1804918A0 @ 0x1804918A0 (sub_1804918A0.c)
 */

int __fastcall sub_180491910(__int64 a1, const WCHAR *a2)
{
  int result; // eax
  int v4; // ebx
  _QWORD *v5; // rax

  result = sub_1804918A0(a1, a2);
  v4 = 0;
  if ( result >= 0 )
  {
    v5 = sub_1800A86B0(3);
    *(_QWORD *)(a1 + 72) = v5;
    LOBYTE(v4) = v5 != 0LL;
    return v4 == 0 ? 0x8007000E : 0;
  }
  return result;
}
