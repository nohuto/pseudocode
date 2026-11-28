/*
 * XREFs of ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180192060
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?Register@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18005176C (-Register@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     InputTrackerUtils::SetLocationTrackingEnabled @ 0x1801914FC (InputTrackerUtils--SetLocationTrackingEnabled.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180191AA8 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::GetProperty(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int8 v8; // bl
  HSTRING *v9; // r8
  wchar_t *v10; // rcx
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF

  ResourceStringById = -2147024809;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 248) )
  {
    SystemSettings::DataModel::CSingletonHelper<bool>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      (__int64)this + 216);
    *((_BYTE *)this + 248) = 1;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionDescription", -1, 0) == 2 )
  {
    string = 0LL;
    v8 = (GetCurrentState() & 0x20) != 0;
    InputTrackerUtils::SetLocationTrackingEnabled(v8);
    WindowsDeleteString(0LL);
    string = 0LL;
    v10 = L"SystemSettings_FindMyDevice_SaveLocationOff";
    if ( v8 )
      v10 = L"SystemSettings_FindMyDevice_SaveLocationOn";
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, &string, v9);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( ResourceStringById < 0
        || (ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                   string,
                                   a3),
            ResourceStringById < 0) )
      {
        *a3 = 0LL;
      }
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)ResourceStringById;
}
