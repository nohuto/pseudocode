/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x18008B080
 * Callers:
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$0 @ 0x18008D993 (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$0.c)
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$2 @ 0x18008D99F (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$2.c)
 *     _GetSlateATList_::_1_::dtor$0 @ 0x180220384 (_GetSlateATList_--_1_--dtor$0.c)
 *     _SetSlateDefaultAT_::_1_::dtor$0 @ 0x180220E3A (_SetSlateDefaultAT_--_1_--dtor$0.c)
 *     _ATManager::GetAccommodations_::_1_::dtor$0 @ 0x180221278 (_ATManager--GetAccommodations_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x180221A1A (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x18022215E (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x180222817 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$0 @ 0x18022335A (_StartList--HandleFirstTime_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x180223893 (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x1802238AB (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x1802238B7 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x1802238CF (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x180223D5A (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x180224049 (_StartList--SaveSettings_--_1_--dtor$2.c)
 *     _StartList::SaveSettings_::_1_::dtor$4 @ 0x180224061 (_StartList--SaveSettings_--_1_--dtor$4.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x180224F0B (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x180224F17 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
