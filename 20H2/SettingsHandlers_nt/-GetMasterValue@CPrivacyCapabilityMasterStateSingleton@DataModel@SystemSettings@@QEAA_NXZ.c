/*
 * XREFs of ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800AF370
 * Callers:
 *     SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x1800AF180 (SystemSettings--DataModel--PrivacyCapabilityMasterStateSingletonWnfCallback.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169C8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     SystemSettings::DataModel::GetLocationMasterSwitch @ 0x1800AEE74 (SystemSettings--DataModel--GetLocationMasterSwitch.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetMasterValue(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this)
{
  char v2; // bl
  int LocationMasterSwitch; // eax
  __int64 *v4; // rax
  _QWORD *v5; // rcx
  int ppv; // [rsp+20h] [rbp-38h]
  int v8; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+68h] [rbp+10h] BYREF

  v2 = 1;
  LOBYTE(v8) = 1;
  if ( _wcsicmp(*((const wchar_t **)this + 22), L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}")
    || (LocationMasterSwitch = SystemSettings::DataModel::GetLocationMasterSwitch((bool *)&v8), (v2 = v8) != 0)
    && LocationMasterSwitch >= 0 )
  {
    v9 = 0LL;
    v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v9);
    if ( CoCreateInstance(
           &CLSID_DeviceAccessPolicyManager,
           0LL,
           1u,
           &GUID_02a175a2_f59b_4490_8008_da0592239633,
           (LPVOID *)v4) >= 0 )
    {
      LOBYTE(ppv) = 0;
      if ( (*(int (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD, int, int *))(*v9 + 32LL))(
             v9,
             0LL,
             0LL,
             *((_QWORD *)this + 22),
             ppv,
             &v8) >= 0 )
        v2 = (v8 & 0xFFFFFFFD) != 0 ? v2 : 0;
    }
    v5 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v5 + 16LL))(v5, *v5);
    }
  }
  return v2;
}
