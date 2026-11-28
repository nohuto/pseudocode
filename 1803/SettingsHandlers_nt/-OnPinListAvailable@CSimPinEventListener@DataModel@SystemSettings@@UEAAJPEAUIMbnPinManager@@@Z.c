/*
 * XREFs of ?OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z @ 0x1800E7A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnSimPinEventData_::_Notify__lambda_ffd8948a9b74a48bdddea8800f0c2129___ @ 0x1800E764C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--MbnSimPinEventData_--_Not.c)
 *     ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_GUID@@@Z @ 0x1800E83F0 (-_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnPinListAvailable(
        SystemSettings::DataModel::CSimPinEventListener *this,
        struct IMbnPinManager *a2)
{
  RTL_SRWLOCK *v2; // rcx
  int InterfaceGuid; // ebx
  _DWORD *v5[2]; // [rsp+20h] [rbp-58h] BYREF
  int v6; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v7; // [rsp+38h] [rbp-40h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h] BYREF

  v5[1] = (_DWORD *)-2LL;
  v8 = 0LL;
  v6 = 6;
  InterfaceGuid = SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(this, a2, &v7);
  if ( InterfaceGuid >= 0 )
  {
    v5[0] = &v6;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnSimPinEventData_::_Notify__lambda_ffd8948a9b74a48bdddea8800f0c2129___(
      v2,
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)InterfaceGuid;
}
