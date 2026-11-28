/*
 * XREFs of ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CC510
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032A38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180059C9C (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180095AC8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801CC89C (-IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::GetProperty(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const WCHAR *v9; // rcx
  const unsigned __int16 *v10; // r8
  unsigned __int16 **v12; // r8
  SystemSettings::DataModel::CLockdownAppSetting *v13; // rcx
  unsigned int v14; // ecx
  unsigned __int16 *v16; // [rsp+28h] [rbp-20h] BYREF
  __int64 v17; // [rsp+30h] [rbp-18h]
  __int64 v18; // [rsp+38h] [rbp-10h]

  *a3 = 0LL;
  ResourceStringById = SystemSettings::DataModel::CLockdownAppSetting::InitializeFromAAManager(this);
  if ( ResourceStringById >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036D530, v7) )
    {
      if ( *((_QWORD *)this + 31) )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 31);
        *a3 = (struct IInspectable *)*((_QWORD *)this + 31);
        return 0;
      }
      v9 = (const WCHAR *)&stru_1802F5890;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036D548, v8) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036D5D8, v10) )
        return (unsigned int)-2147024809;
      if ( *((_QWORD *)this + 31) )
        v14 = *((_DWORD *)this + 64);
      else
        v14 = SystemSettings::DataModel::CLockdownAppSetting::IsCurrentLightTheme(v13) ? 0xFFFFFF : 0;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(v14, a3);
    }
    v9 = (const WCHAR *)*((_QWORD *)this + 33);
    if ( v9 && *v9 )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Lockdown_App_InvalidItemDescription",
                           &v16,
                           v12);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v16, a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  return (unsigned int)ResourceStringById;
}
