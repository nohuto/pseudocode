/*
 * XREFs of ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18013CAE0
 * Callers:
 *     ?get_IsApplicable@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012E210 (-get_IsApplicable@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18012E680 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012EA30 (-get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180130D60 (-GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18013C8FC (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV-$unique_any_t@V-$uniq.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(
        SystemSettings::Personalization::ThemeHelper *this,
        int *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = -1;
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180394670 + 1) + 88LL))(*((_QWORD *)&xmmword_180394670
                                                                                          + 1));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDA,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
