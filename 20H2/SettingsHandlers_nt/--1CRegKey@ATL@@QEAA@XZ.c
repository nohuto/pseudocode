/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x180011C38
 * Callers:
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x18023E60D (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$2 @ 0x18023E61F (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$2.c)
 *     _GetSlateATList_::_1_::dtor$0 @ 0x180259B2D (_GetSlateATList_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x180259B63 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x180259C99 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x180259CDE (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x180259E96 (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x180259EA8 (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x180259EDE (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x180259F14 (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x180259F26 (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x180259F4A (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x180259FD7 (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x18025A055 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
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
