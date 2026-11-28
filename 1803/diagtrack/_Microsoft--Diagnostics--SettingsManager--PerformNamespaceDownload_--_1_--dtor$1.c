/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$1 @ 0x18009A369
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 176) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 176) &= ~1u;
    std::wstring::~wstring((unsigned __int64 *)(a2 + 1256));
  }
}
