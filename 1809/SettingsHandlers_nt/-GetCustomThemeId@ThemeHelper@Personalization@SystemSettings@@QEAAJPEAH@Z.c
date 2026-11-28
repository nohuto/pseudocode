/*
 * XREFs of ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x1801A5398
 * Callers:
 *     ?get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019B570 (-get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019B610 (-get_IsApplicable@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?FindThemeInSettingsList@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAH@Z @ 0x1801A4C98 (-FindThemeInSettingsList@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAH@Z.c)
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801A51AC (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV-$unique_any_t@V-$uniq.c)
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A6A6C (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1801A7538 (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
        SystemSettings::Personalization::ThemeHelper *this,
        int *a2)
{
  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 104LL))(*((_QWORD *)this + 23)) < 0 )
    *a2 = -1;
  return 0LL;
}
