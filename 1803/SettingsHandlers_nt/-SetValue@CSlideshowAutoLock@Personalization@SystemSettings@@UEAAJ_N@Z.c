/*
 * XREFs of ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801957E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800A7880 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x180193160 (--$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A1790 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A51F8 (-IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAutoLock::SetValue(
        SystemSettings::Personalization::CSlideshowAutoLock *this,
        unsigned __int8 a2)
{
  unsigned int v3; // edi
  SystemSettings::Personalization::CSlideshowSingleton *v4; // rcx
  int v5; // ebx
  __int64 v6; // r9
  UINT v7; // edx
  signed int LastError; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v9; // r8
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v3 = 0;
  v5 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  if ( v5 >= 0 )
  {
    if ( v13 )
    {
      if ( !SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(v4) )
      {
LABEL_10:
        LOBYTE(v3) = v13 != 0;
        WinSqmSetDWORD(0LL, 12663LL, v3, v6);
        v11 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v12,
                           (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                           v9);
        ThemeSettingsTelemetry::LockScreenSlideshowAutoLockChanged<_GUID,bool &>(&v11, (__int64)&v13);
        return (unsigned int)v5;
      }
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    if ( SystemParametersInfoW(0xA9u, v7, 0LL, 1u) )
    {
      v5 = 0;
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
    }
    goto LABEL_10;
  }
  return (unsigned int)v5;
}
