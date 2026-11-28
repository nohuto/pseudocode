/*
 * XREFs of ?GetValue@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005E790
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18011D5EC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18011F508 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::GetValue(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Boolean; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  struct IInspectable **v13; // r8
  struct IInspectable **v14; // r8
  int v15; // eax
  const unsigned __int16 *v16; // r8
  unsigned __int16 **v17; // r8
  int ResourceStringById; // eax
  __int64 v19; // rdx
  int v20; // eax
  unsigned __int16 **v21; // r8
  unsigned __int16 **v22; // r8
  unsigned __int16 **v23; // r8
  unsigned __int16 v24[4]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v25; // [rsp+30h] [rbp-30h]
  __int64 v26; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v27; // [rsp+40h] [rbp-20h] BYREF
  __int64 v28; // [rsp+48h] [rbp-18h]
  __int64 v29; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9678, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 78) == 2, a3);
    if ( Boolean < 0 )
    {
      v8 = 101LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)Boolean,
        -2);
      return (unsigned int)Boolean;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F96A8, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9618, v10) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 78) == 4, a3);
      if ( Boolean < 0 )
      {
        v8 = 109LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9648, v11) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 78) == 1, a3);
      if ( Boolean < 0 )
      {
        v8 = 113LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9AA0, v12) )
    {
      Boolean = SystemSettings::DataModel::GetResourceStringValue(*((SystemSettings::DataModel **)this + 27), a3, v13);
      if ( Boolean < 0 )
      {
        v8 = 117LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9AC0, (const unsigned __int16 *)v13) )
    {
      v15 = *((_DWORD *)this + 78);
      switch ( v15 )
      {
        case 2:
          Boolean = SystemSettings::DataModel::GetResourceStringValue(
                      (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
                      a3,
                      v14);
          if ( Boolean < 0 )
          {
            v8 = 123LL;
            goto LABEL_4;
          }
          break;
        case 4:
          Boolean = SystemSettings::DataModel::GetResourceStringValue(
                      (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
                      a3,
                      v14);
          if ( Boolean < 0 )
          {
            v8 = 127LL;
            goto LABEL_4;
          }
          break;
        case 8:
          Boolean = SystemSettings::DataModel::GetResourceStringValue(
                      (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                      a3,
                      v14);
          if ( Boolean < 0 )
          {
            v8 = 131LL;
            goto LABEL_4;
          }
          break;
        default:
          Boolean = SystemSettings::DataModel::GetResourceStringValue(
                      *((SystemSettings::DataModel **)this + 30),
                      a3,
                      v14);
          if ( Boolean < 0 )
          {
            v8 = 135LL;
            goto LABEL_4;
          }
          break;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9B98, (const unsigned __int16 *)v14) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 33), a3);
      if ( Boolean < 0 )
      {
        v8 = 140LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9AE0, v16) )
      return 0LL;
    *(_QWORD *)v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
    v28 = -1LL;
    v29 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *((SystemSettings::DataModel **)this + 27),
                           (const unsigned __int16 *)&v27,
                           v17);
    Boolean = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v19 = 149LL;
      goto LABEL_51;
    }
    v20 = *((_DWORD *)this + 78);
    switch ( v20 )
    {
      case 2:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v24);
        v25 = -1LL;
        v26 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
                               v24,
                               v21);
        Boolean = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v19 = 153LL;
          goto LABEL_51;
        }
        break;
      case 4:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v24);
        v25 = -1LL;
        v26 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
                               v24,
                               v22);
        Boolean = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v19 = 157LL;
          goto LABEL_51;
        }
        break;
      case 8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v24);
        v25 = -1LL;
        v26 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                               v24,
                               v23);
        Boolean = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v19 = 161LL;
          goto LABEL_51;
        }
        break;
      default:
LABEL_49:
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v27, a3);
        Boolean = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v24);
          return 0LL;
        }
        v19 = 174LL;
LABEL_51:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
          (const char *)(unsigned int)ResourceStringById,
          -2);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v24);
        return (unsigned int)Boolean;
    }
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           &v27,
                           L" ",
                           1LL);
    Boolean = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v19 = 170LL;
      goto LABEL_51;
    }
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           &v27,
                           v24);
    Boolean = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v19 = 171LL;
      goto LABEL_51;
    }
    goto LABEL_49;
  }
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 78) == 8, a3);
  if ( Boolean < 0 )
  {
    v8 = 105LL;
    goto LABEL_4;
  }
  return 0LL;
}
