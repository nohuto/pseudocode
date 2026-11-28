/*
 * XREFs of ?GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F3550
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001EF60 (-GetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_18001EF60.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@?$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180025BC0 (-GetValue@-$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISetti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800E7510 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::GetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  const unsigned __int16 *v7; // r8
  __int64 result; // rax
  const char *v9; // r9
  const unsigned __int16 *v10; // r8
  int Int32; // eax
  const WCHAR *StringRawBuffer; // rax
  int v13; // edi
  unsigned __int16 **v14; // r8
  int ResourceStringById; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  int String; // eax
  unsigned int v20; // ebx
  unsigned __int16 *v21; // [rsp+38h] [rbp-20h] BYREF
  __int64 v22; // [rsp+40h] [rbp-18h]
  __int64 v23; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180371428,
                     (const unsigned __int16 *)a3);
  try
  {
    if ( IsHstringEqual )
      return SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
               (__int64 *)this,
               (__int64 *)a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803713B8, v7) )
    {
      Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(0, a3);
      if ( Int32 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          462LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)Int32);
        JUMPOUT(0x1801F374BLL);
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180371390, v10) )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
      v13 = CompareStringW(0x7Fu, 1u, StringRawBuffer, -1, L"Global", -1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      if ( v13 == 2 )
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_GlobalToolsDescription",
                               &v21,
                               v14);
        v16 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            469LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)ResourceStringById);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          return v16;
        }
      }
      else
      {
        v17 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_AppToolsDescription",
                &v21,
                v14);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            473LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)v17);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          return v18;
        }
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v21, a3);
      v20 = String;
      if ( String < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          475LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)String);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        return v20;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      return 0LL;
    }
    result = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
               (__int64 *)this,
               a2,
               (const unsigned __int16 *)a3);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           482LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                           v9);
  }
  return result;
}
