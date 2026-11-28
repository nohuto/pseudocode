/*
 * XREFs of ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180114038
 * Callers:
 *     SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x180115570 (SystemSettings--DataModel--PrivacyCapabilityMasterStateSingletonWnfCallback.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::GetLocationMasterSwitch @ 0x180113DA0 (SystemSettings--DataModel--GetLocationMasterSwitch.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetMasterValue(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this)
{
  char v2; // bl
  int LocationMasterSwitch; // eax
  int ppv; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+60h] [rbp+8h] BYREF
  LPVOID v7; // [rsp+68h] [rbp+10h] BYREF

  v2 = 1;
  LOBYTE(v6) = 1;
  if ( _wcsicmp(*((const wchar_t **)this + 22), L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}")
    || (LocationMasterSwitch = SystemSettings::DataModel::GetLocationMasterSwitch((bool *)&v6), (v2 = v6) != 0)
    && LocationMasterSwitch >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( CoCreateInstance(&CLSID_DeviceAccessPolicyManager, 0LL, 1u, &GUID_02a175a2_f59b_4490_8008_da0592239633, &v7) >= 0 )
    {
      LOBYTE(ppv) = 0;
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, int, int *))(*(_QWORD *)v7 + 32LL))(
             v7,
             0LL,
             0LL,
             *((_QWORD *)this + 22),
             ppv,
             &v6) >= 0
        && (!v6 || v6 == 2) )
      {
        v2 = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return v2;
}
