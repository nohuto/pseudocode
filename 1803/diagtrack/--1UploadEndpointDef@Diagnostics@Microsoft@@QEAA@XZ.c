/*
 * XREFs of ??1UploadEndpointDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008F494
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$24 @ 0x1800983D8 (_Microsoft--Diagnostics--SettingsManager--ParseSettingsPass_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$26 @ 0x1800983F0 (_Microsoft--Diagnostics--SettingsManager--ParseSettingsPass_--_1_--dtor$26.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UploadEndpointDef::~UploadEndpointDef(
        Microsoft::Diagnostics::UploadEndpointDef *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 80);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
