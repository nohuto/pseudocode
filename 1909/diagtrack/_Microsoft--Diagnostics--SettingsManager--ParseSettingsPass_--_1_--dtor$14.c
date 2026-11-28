/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$14 @ 0x1800AB7DC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 84) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 84) &= ~2u;
    return std::wstring::~wstring(a2 + 3296);
  }
  return result;
}
