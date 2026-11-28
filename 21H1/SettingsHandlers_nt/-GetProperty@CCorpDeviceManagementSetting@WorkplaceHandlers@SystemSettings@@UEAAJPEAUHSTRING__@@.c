/*
 * XREFs of ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180144B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005BA14 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     SystemSettings::WorkplaceHandlers::AllowNonAdminEnrollments @ 0x180144988 (SystemSettings--WorkplaceHandlers--AllowNonAdminEnrollments.c)
 *     LUAGetUACPromptPolicy @ 0x180230D6C (LUAGetUACPromptPolicy.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *this,
        HSTRING string,
        struct IInspectable **a3)
{
  int PVStatics; // edi
  const WCHAR *StringRawBuffer; // rax
  struct IInspectable **v8; // r8
  __int64 result; // rax
  const WCHAR *v10; // rax
  char v11; // bp
  __int64 v12; // rdx
  const WCHAR *v13; // rax
  char v14; // si
  __int64 v15; // rdx
  const WCHAR *v16; // rax
  HRESULT v17; // eax
  int v18; // edi
  bool v19; // si
  __int64 v20; // rdx
  const WCHAR *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  _BYTE v24[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v25; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD pdwValue; // [rsp+80h] [rbp+18h] BYREF
  int v28; // [rsp+88h] [rbp+20h] BYREF

  v25 = -2LL;
  *a3 = 0LL;
  PVStatics = -2147467259;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ProvisioningPageName", -1, 0) == 2 )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_ProvisioningPageTitle",
                           (const unsigned __int16 *)a3,
                           v8);
  v10 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"ShowSidMessage", -1, 0) == 2 )
  {
    v11 = *((_BYTE *)this + 248);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v12) = v11,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v12,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ShowAdminMessage");
    return (unsigned int)PVStatics;
  }
  v13 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"IsReadyToEnroll", -1, 0) == 2 )
  {
    v14 = *((_BYTE *)this + 249);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v15) = v14,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v15,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v16 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"IsSkuBlocked", -1, 0) == 2 )
  {
    v17 = SLGetWindowsInformationDWORD(L"WorkstationService-DomainJoinEnabled", &pdwValue);
    v18 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v17);
    v19 = 1;
    if ( v18 >= 0 )
      v19 = pdwValue == 0;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v20) = v19,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v20,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v21 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v21, -1, L"ShowAdminMessage", -1, 0) != 2 )
    return (unsigned int)PVStatics;
  if ( (int)IsManagementRegistrationAllowed(&pdwValue) >= 0 && !pdwValue )
  {
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v22) = 1,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v22,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  if ( SystemSettings::WorkplaceHandlers::AllowNonAdminEnrollments() )
    goto LABEL_42;
  if ( (int)LUAGetUACPromptPolicy(&v28, v24) < 0 )
  {
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     0LL,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  if ( v28 || *((_BYTE *)this + 248) )
  {
LABEL_42:
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     0LL,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v23) = 1,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v23,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
  }
  return result;
}
