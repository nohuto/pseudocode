/*
 * XREFs of ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180129A00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18005D2E8 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ??$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x18012B5A4 (--$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801354C0 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAutoLock::SetValue(
        SystemSettings::Personalization::CSlideshowAutoLock *this,
        char a2)
{
  __int64 v3; // rcx
  BOOL v4; // esi
  unsigned __int32 v6; // eax
  int v7; // ebx
  UINT v8; // edx
  signed int LastError; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v10; // r8
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[40]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int pvData; // [rsp+70h] [rbp+8h] BYREF
  char v16; // [rsp+78h] [rbp+10h] BYREF

  v16 = a2;
  v3 = *((_QWORD *)this + 11);
  v4 = a2 != 0;
  pvData = v4;
  v6 = SHSetValueW(*(HKEY *)(v3 + 32), *(LPCWSTR *)(v3 + 40), *(LPCWSTR *)(v3 + 48), 4u, &pvData, 4u);
  if ( v6 )
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x97B,
           (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
           (const char *)v6);
  else
    v7 = 0;
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      if ( (int)SHRegGetBOOL(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                  L"SlideshowEnabled",
                  &pvData) < 0
        || !pvData )
      {
LABEL_14:
        WinSqmSetDWORD(0LL, 12663LL, v4);
        v12 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v13,
                           (struct _GUID *)this + 1,
                           v10);
        ThemeSettingsTelemetry::LockScreenSlideshowAutoLockChanged<_GUID,bool &>(&v12, &v16);
        return (unsigned int)v7;
      }
      v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    if ( SystemParametersInfoW(0xA9u, v8, 0LL, 1u) )
    {
      v7 = 0;
    }
    else
    {
      LastError = GetLastError();
      v7 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v7 = LastError;
    }
    goto LABEL_14;
  }
  return (unsigned int)v7;
}
