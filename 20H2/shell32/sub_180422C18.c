/*
 * XREFs of sub_180422C18 @ 0x180422C18
 * Callers:
 *     sub_180422E60 @ 0x180422E60 (sub_180422E60.c)
 *     sub_180483DE8 @ 0x180483DE8 (sub_180483DE8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180422C18(__int64 a1)
{
  __int64 v2; // rax

  v2 = SHCORE_188(sub_180423CE0, 0LL, 0LL, 0LL, 0LL, a1);
  *(_QWORD *)(a1 + 8) = v2;
  return v2 == 0 ? 0x8007000E : 0;
}
