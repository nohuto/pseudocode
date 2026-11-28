/*
 * XREFs of ??$SetSettingValue@K$03@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0K@Z @ 0x1801017A4
 * Callers:
 *     ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x180102190 (-SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800CD110 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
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
    v3 = &Environment;
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (unsigned __int16 *)0x62,
           (__int64)"internal\\onecoreuapshell\\inc\\contentdeliverymanagersettings.h",
           (const char *)v4,
           (unsigned __int64)"RegKey: %ws %ws",
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
           v3);
}
