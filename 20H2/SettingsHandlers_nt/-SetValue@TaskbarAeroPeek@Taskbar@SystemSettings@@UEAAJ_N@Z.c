/*
 * XREFs of ?SetValue@TaskbarAeroPeek@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x18017F490
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004B260 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarAeroPeek::SetValue(
        SystemSettings::Taskbar::TaskbarAeroPeek *this,
        unsigned __int8 a2)
{
  unsigned __int32 v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2 ^ 1;
  v2 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"DisablePreviewDesktop",
         4u,
         &pvData,
         4u);
  if ( v2 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xA1,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
             (const char *)v2);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  return 0LL;
}
