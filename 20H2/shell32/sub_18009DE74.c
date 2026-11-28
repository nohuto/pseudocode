/*
 * XREFs of sub_18009DE74 @ 0x18009DE74
 * Callers:
 *     sub_18009D9B0 @ 0x18009D9B0 (sub_18009D9B0.c)
 *     sub_18041BCF0 @ 0x18041BCF0 (sub_18041BCF0.c)
 * Callees:
 *     sub_18009DEB8 @ 0x18009DEB8 (sub_18009DEB8.c)
 */

__int64 __fastcall sub_18009DE74(__int64 a1)
{
  char v2; // al

  v2 = sub_18009DEB8();
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 416) + 176LL))(
           *(_QWORD *)(a1 + 416),
           0x200000LL,
           v2 == 0 ? 0x200000 : 0);
}
