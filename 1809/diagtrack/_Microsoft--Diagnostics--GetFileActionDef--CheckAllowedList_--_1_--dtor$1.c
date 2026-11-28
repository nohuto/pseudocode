/*
 * XREFs of _Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor$1 @ 0x18023027A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x180176BD0 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(a2 + 144);
  }
}
