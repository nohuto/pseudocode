/*
 * XREFs of ??$SetSettingValue@K$03@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0K@Z @ 0x18011D60C
 * Callers:
 *     ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x18011DFE0 (-SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800E9FB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::Details::SetSettingValue<unsigned long,4>(
        __int64 a1,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v3; // rbx
  unsigned __int32 v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2;
  v4 = RegSetKeyValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
         a2,
         4u,
         &v7,
         4u);
  if ( !v4 )
    return 0LL;
  if ( !v3 )
    v3 = &pszDefault;
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x62,
           (__int64)"internal\\onecoreuapshell\\inc\\contentdeliverymanagersettings.h",
           (const char *)v4,
           (__int64)"RegKey: %ws %ws",
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
           v3);
}
