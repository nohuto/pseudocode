/*
 * XREFs of _std::operator__char_std::char_traits_char__std::allocator_char____::_1_::dtor$0_0 @ 0x180060171
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180005AB0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::operator__char_std::char_traits_char__std::allocator_char____::_1_::dtor_0_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::string::~string(*(unsigned __int64 **)(a2 + 80), a2);
  }
}
