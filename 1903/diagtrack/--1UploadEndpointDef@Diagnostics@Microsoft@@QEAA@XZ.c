/*
 * XREFs of ??1UploadEndpointDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800963B4
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$27 @ 0x1800A1ED3 (_Microsoft--Diagnostics--SettingsManager--ParseSettingsPass_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$29 @ 0x1800A1EEB (_Microsoft--Diagnostics--SettingsManager--ParseSettingsPass_--_1_--dtor$29.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UploadEndpointDef::~UploadEndpointDef(
        Microsoft::Diagnostics::UploadEndpointDef *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 80);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
