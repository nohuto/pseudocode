/*
 * XREFs of ?GetProperty@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801049B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AFABC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::GetProperty(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  const unsigned __int16 *v7; // r8
  unsigned __int16 **v8; // r8
  unsigned int v9; // r8d
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v12; // r8
  unsigned __int16 *v14; // [rsp+28h] [rbp-20h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]
  __int64 v16; // [rsp+38h] [rbp-10h]

  *a3 = 0LL;
  ResourceStringById = -2147467263;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802CF078, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEE10, v7) )
    {
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(*((HSTRING *)this + 107), a3);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEDD8, v10) )
    {
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(
                             *((const WCHAR **)this + 104),
                             a3,
                             (unsigned int)v12);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEDF0, v12) )
        return (unsigned int)ResourceStringById;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 864), a3);
    }
  }
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockButtonText",
                         &v14,
                         v8);
  if ( ResourceStringById >= 0 )
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v14, a3, v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)ResourceStringById;
}
