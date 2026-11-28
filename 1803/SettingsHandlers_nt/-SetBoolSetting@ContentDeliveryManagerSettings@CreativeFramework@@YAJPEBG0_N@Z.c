/*
 * XREFs of ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800F4308
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800F43BC (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800C2668 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v3; // rbx
  unsigned __int32 v4; // eax
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = (unsigned __int8)a3;
  v3 = a2;
  v4 = RegSetKeyValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
         a2,
         4u,
         &v8,
         4u);
  if ( v4 )
  {
    if ( !v3 )
      v3 = &PreviousValue;
    v5 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (unsigned __int16 *)0x62,
           (__int64)"internal\\onecoreuapshell\\inc\\contentdeliverymanagersettings.h",
           (const char *)v4,
           (unsigned __int64)"RegKey: %ws %ws",
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
           v3);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      307LL,
      (__int64)"internal\\onecoreuapshell\\inc\\contentdeliverymanagersettings.h",
      (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
