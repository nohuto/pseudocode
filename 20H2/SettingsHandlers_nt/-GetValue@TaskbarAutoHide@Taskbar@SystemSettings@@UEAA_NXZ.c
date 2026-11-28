/*
 * XREFs of ?GetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAA_NXZ @ 0x18017ED50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x180184EB0 (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

bool __fastcall SystemSettings::Taskbar::TaskbarAutoHide::GetValue(SystemSettings::Taskbar::TaskbarAutoHide *this)
{
  bool v1; // di
  int v2; // eax
  int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0;
  v2 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v1 = (unsigned int)SendMessageW(qword_18039B868, 0x5CAu, 3uLL, 0LL) != 0;
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v2);
  }
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v3);
  return v1;
}
