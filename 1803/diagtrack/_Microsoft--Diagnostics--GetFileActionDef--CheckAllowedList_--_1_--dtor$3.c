/*
 * XREFs of _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$3 @ 0x1801CF1FE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x18012FCB0 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(a2 + 88);
  }
}
