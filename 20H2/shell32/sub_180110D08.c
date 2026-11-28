/*
 * XREFs of sub_180110D08 @ 0x180110D08
 * Callers:
 *     sub_18013EC10 @ 0x18013EC10 (sub_18013EC10.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180124CE0 @ 0x180124CE0 (sub_180124CE0.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020EBA4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 sub_180110D08()
{
  _QWORD *v0; // rbx
  __int64 result; // rax

  v0 = qword_1806D8C30;
  qword_1806D8C30 = 0LL;
  if ( v0 )
  {
    sub_180124CE0(v0, v0, *(_QWORD *)(*v0 + 8LL));
    std::_Deallocate<16,0>(*v0, 72LL);
    return sub_180111ECC(v0);
  }
  return result;
}
