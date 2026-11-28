/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x180011C28
 * Callers:
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x18023A66D (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$2 @ 0x18023A67F (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$2.c)
 *     _GetSlateATList_::_1_::dtor$0 @ 0x1802558A4 (_GetSlateATList_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x1802558DA (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x180255A10 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x180255A55 (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x180255C0D (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x180255C1F (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x180255C55 (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x180255C8B (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x180255C9D (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x180255CC1 (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x180255D4E (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x180255DCC (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CRegKey::~CRegKey(HKEY *this)
{
  HKEY v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    RegCloseKey(v2);
    *this = 0LL;
  }
}
