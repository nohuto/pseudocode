/*
 * XREFs of ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180165A10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8F0 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801788D0 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180178F0C (-IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801E0540 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801E09BC (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetNamedValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  SystemSettings::Personalization::CSlideshowSingleton *v7; // rcx
  const unsigned __int16 *v8; // r8
  char IsSlideshowEnabled; // al
  const CHAR *v10; // rdx
  SystemSettings::Personalization *v11; // rcx
  __int64 result; // rax
  unsigned __int64 v13; // rdx
  const unsigned __int16 *v14; // r8
  unsigned int v15; // r8d
  unsigned __int64 v16; // rdx
  unsigned __int16 v17[264]; // [rsp+20h] [rbp-228h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180298DC0, v6) )
  {
    IsSlideshowEnabled = SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(v7);
    if ( IsSlideshowEnabled )
      IsSlideshowEnabled = !SHWindowsPolicy(POLID_NoLockScreenSlideshow, v10)
                        && SystemSettings::Personalization::IsLockScreenAllowed(v11)
                        && (!(_BYTE)dword_18036A380 || !BYTE1(dword_18036A380));
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsSlideshowEnabled, a3);
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5DB8, v8) )
    {
      result = CLockScreenTimeDateHelper::GetTimeString(v17, v13);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5DC8, v14) )
        return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                 (__int64)this,
                 (__int64)a2,
                 a3);
      result = CLockScreenTimeDateHelper::GetDateString(v17, v16);
    }
    if ( (int)result >= 0 )
      return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v17, a3, v15);
  }
  return result;
}
