/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$76 @ 0x1802AC260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor_76(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 84) & 0x40000;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 84) &= ~0x40000u;
    return std::ios::~ios<char,std::char_traits<char>>(a2 + 1736);
  }
  return result;
}
