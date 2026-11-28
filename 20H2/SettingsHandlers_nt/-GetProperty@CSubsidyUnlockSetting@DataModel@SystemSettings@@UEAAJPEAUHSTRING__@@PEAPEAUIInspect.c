/*
 * XREFs of ?GetProperty@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009E7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::GetProperty(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int16 **v8; // r8
  void *v9; // rsi
  const WCHAR *v10; // rax
  __int64 v11; // rsi
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  char v14; // si
  __int64 v15; // rdx
  LPVOID pv[4]; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  ResourceStringById = -2147467263;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ButtonText", -1, 0) == 2 )
  {
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockButtonText",
                           (unsigned __int16 **)pv,
                           v8);
    v9 = pv[0];
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a3);
    if ( v9 )
      CoTaskMemFree(v9);
  }
  else
  {
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v10, -1, L"StatusText", -1, 0) == 2 )
    {
      v11 = *((_QWORD *)this + 107);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( ResourceStringById < 0
        || (ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                   v11,
                                   a3),
            ResourceStringById < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      v12 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v12, -1, L"TextBoxText", -1, 0) == 2 )
      {
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 104), a3);
      }
      else
      {
        v13 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v13, -1, L"ShowStatusText", -1, 0) == 2 )
        {
          v14 = *((_BYTE *)this + 864);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( ResourceStringById < 0
            || (LOBYTE(v15) = v14,
                ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                       v15,
                                       a3),
                ResourceStringById < 0) )
          {
            *a3 = 0LL;
          }
        }
      }
    }
  }
  return (unsigned int)ResourceStringById;
}
