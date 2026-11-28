/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x180011C28
 * Callers:
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x18023BEED (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$2 @ 0x18023BEFF (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$2.c)
 *     _GetSlateATList_::_1_::dtor$0 @ 0x180257305 (_GetSlateATList_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x18025733B (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x180257471 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x1802574B6 (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x18025766E (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x180257680 (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x1802576B6 (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x1802576EC (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x1802576FE (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x180257722 (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x1802577AF (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x18025782D (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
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
