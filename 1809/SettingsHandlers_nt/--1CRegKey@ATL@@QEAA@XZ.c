/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x18008FEEC
 * Callers:
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$0 @ 0x180092B5D (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$0.c)
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$2 @ 0x180092B69 (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$2.c)
 *     _GetSlateATList_::_1_::dtor$0 @ 0x180222EEF (_GetSlateATList_--_1_--dtor$0.c)
 *     _SetSlateDefaultAT_::_1_::dtor$0 @ 0x1802236EC (_SetSlateDefaultAT_--_1_--dtor$0.c)
 *     _ATManager::GetAccommodations_::_1_::dtor$0 @ 0x180223B96 (_ATManager--GetAccommodations_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x18022445A (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x180224C92 (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x180225393 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$0 @ 0x180225ED3 (_StartList--HandleFirstTime_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x180226403 (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x18022641B (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x180226427 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x18022643F (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x180226896 (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x180226B89 (_StartList--SaveSettings_--_1_--dtor$2.c)
 *     _StartList::SaveSettings_::_1_::dtor$4 @ 0x180226BA1 (_StartList--SaveSettings_--_1_--dtor$4.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x180227AF7 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x180227B03 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
