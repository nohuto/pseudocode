/*
 * XREFs of _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$2 @ 0x1801CF1D5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x18012FCB0 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(a2 + 128);
  }
}
