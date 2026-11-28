/*
 * XREFs of ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180185260
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AFABC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800E9AB0 (-IsPPIEdition@@YA_NXZ.c)
 *     ??$UnenrollmentBlocked@AEAY0BP@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BP@$$CBG@Z @ 0x180181B40 (--$UnenrollmentBlocked@AEAY0BP@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BP@$$CBG@Z.c)
 *     ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x180182C48 (-CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4Enrol.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x1801898B4 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v8; // r8
  int OmadmValue; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  HSTRING v14; // rbx
  unsigned int v15; // esi
  __int64 v16; // rdx
  const unsigned __int16 *v17; // r8
  unsigned int v18; // r8d
  HSTRING *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  int Instance; // eax
  __int64 v23; // rdx
  const unsigned __int16 *v24; // r8
  unsigned int v25; // r8d
  int v26; // eax
  unsigned int v27; // r8d
  __int64 v28; // rcx
  char v29; // bl
  int v30; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  HSTRING string; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8938, (const unsigned __int16 *)a3) )
    return SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 32), a3, (unsigned int)v6);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8928, v6) )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3u);
    if ( OmadmValue < 0 )
    {
      v11 = 1448LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)OmadmValue);
      return (unsigned int)OmadmValue;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3,
                     v10);
      if ( OmadmValue < 0 )
      {
        v11 = 1457LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyText",
                           &string,
                           v12);
    v14 = string;
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1452LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v14);
      return v15;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1453LL;
      goto LABEL_13;
    }
LABEL_14:
    WindowsDeleteString(v14);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8888, v8) )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3u);
    if ( OmadmValue < 0 )
    {
      v11 = 1462LL;
      goto LABEL_6;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3,
                     v18);
      if ( OmadmValue < 0 )
      {
        v11 = 1471LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyRemoveText",
                           &string,
                           v19);
    v14 = string;
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1466LL;
      goto LABEL_13;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1467LL;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8940, v17) )
  {
    OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 332), a3);
    if ( OmadmValue < 0 )
    {
      v11 = 1476LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA3B0, v20) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    Instance = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CreateInstance(
                 *((char **)this + 38),
                 *((_DWORD *)this + 82),
                 (SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting **)&string);
    OmadmValue = Instance;
    if ( Instance >= 0 )
    {
      Instance = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
                   string,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a3);
      OmadmValue = Instance;
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        return 0LL;
      }
      v23 = 1483LL;
    }
    else
    {
      v23 = 1482LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    return (unsigned int)OmadmValue;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F87B0, v21) )
  {
    OmadmValue = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &string);
    if ( OmadmValue < 0 )
    {
      v11 = 1488LL;
      goto LABEL_6;
    }
    if ( (_DWORD)string == 1 )
    {
      v26 = *((_DWORD *)this + 82);
      if ( v26 == 6 )
      {
        if ( IsPPIEdition() )
        {
          OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                         (const WCHAR *)L"TeamSkuCorpDeviceManagementRemoveNotAllowedWorkDeviceWithAAD",
                         a3,
                         v27);
          if ( OmadmValue < 0 )
          {
            v11 = 1501LL;
            goto LABEL_6;
          }
        }
        else
        {
          OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                         (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedWorkDeviceWithAAD",
                         a3,
                         v27);
          if ( OmadmValue < 0 )
          {
            v11 = 1497LL;
            goto LABEL_6;
          }
        }
      }
      else if ( v26 == 13 )
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedWorkFullWithAAD",
                       a3,
                       v25);
        if ( OmadmValue < 0 )
        {
          v11 = 1506LL;
          goto LABEL_6;
        }
      }
      else
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       (const WCHAR *)L"CorpDeviceManagementRemoveText",
                       a3,
                       v25);
        if ( OmadmValue < 0 )
        {
          v11 = 1510LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedText",
                     a3,
                     v25);
      if ( OmadmValue < 0 )
      {
        v11 = 1491LL;
        goto LABEL_6;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F89C8, v24) )
  {
    OmadmValue = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &string);
    if ( OmadmValue < 0 )
    {
      v11 = 1516LL;
      goto LABEL_6;
    }
    v29 = 1;
    if ( (_DWORD)string != 1
      && (CorpDeviceManagementSettingsTelemetry::UnenrollmentBlocked<unsigned short const (&)[31]>(v28),
          (_DWORD)string != 1)
      || (v30 = *((_DWORD *)this + 82), v30 == 6)
      || v30 == 13 )
    {
      v29 = 0;
    }
    OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v29, a3);
    if ( OmadmValue < 0 )
    {
      v11 = 1521LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  return 2147942487LL;
}
