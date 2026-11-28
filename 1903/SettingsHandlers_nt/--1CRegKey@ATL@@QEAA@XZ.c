/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x1800A9C2C
 * Callers:
 *     _StartList::HandleFirstTime_::_1_::dtor$2 @ 0x18008A7C8 (_StartList--HandleFirstTime_--_1_--dtor$2.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x18008AC00 (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$0 @ 0x1800AC891 (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$0.c)
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$2 @ 0x1800AC89D (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$2.c)
 *     _GetSlateATList_::_1_::dtor$0 @ 0x1801F50B2 (_GetSlateATList_--_1_--dtor$0.c)
 *     _SetSlateDefaultAT_::_1_::dtor$0 @ 0x1801F58B0 (_SetSlateDefaultAT_--_1_--dtor$0.c)
 *     _ATManager::GetAccommodations_::_1_::dtor$0 @ 0x1801F5D6A (_ATManager--GetAccommodations_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x1801F6696 (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x1801F6F1E (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x1801F763F (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x1801F8094 (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x1801F80AC (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x1801F80D0 (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x1801F80F4 (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x1801F8100 (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801F8328 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x1801F8568 (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801F95A4 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x1801F964B (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x1801F9657 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
