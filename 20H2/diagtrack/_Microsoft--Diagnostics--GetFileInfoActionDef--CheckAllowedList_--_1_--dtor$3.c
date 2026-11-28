/*
 * XREFs of _Microsoft::Diagnostics::GetFileInfoActionDef::CheckAllowedList_::_1_::dtor$3 @ 0x1802CAB3F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800151A8 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::CheckAllowedList_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(a2 + 40);
  }
}
