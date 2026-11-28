/*
 * XREFs of ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018F950
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001ED30 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2858 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A2E98 (-IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x18020CC7C (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x18020D0F8 (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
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
  unsigned __int64 v15; // rdx
  unsigned __int16 v16[264]; // [rsp+20h] [rbp-228h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5F20, v6) )
  {
    IsSlideshowEnabled = SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(v7);
    if ( IsSlideshowEnabled )
      IsSlideshowEnabled = !SHWindowsPolicy(POLID_NoLockScreenSlideshow, v10)
                        && SystemSettings::Personalization::IsLockScreenAllowed(v11)
                        && (!(_BYTE)dword_1803E4720 || !BYTE1(dword_1803E4720));
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsSlideshowEnabled, a3);
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364618, v8) )
    {
      result = CLockScreenTimeDateHelper::GetTimeString(v16, v13);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364628, v14) )
        return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                 (__int64)this,
                 (__int64)a2,
                 a3);
      result = CLockScreenTimeDateHelper::GetDateString(v16, v15);
    }
    if ( (int)result >= 0 )
      return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v16, a3);
  }
  return result;
}
