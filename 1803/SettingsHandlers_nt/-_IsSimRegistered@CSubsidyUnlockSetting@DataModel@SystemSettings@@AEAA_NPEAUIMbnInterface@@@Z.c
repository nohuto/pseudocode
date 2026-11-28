/*
 * XREFs of ?_IsSimRegistered@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAA_NPEAUIMbnInterface@@@Z @ 0x1800DF4F4
 * Callers:
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF2B0 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::_IsSimRegistered(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        struct IMbnInterface *a2)
{
  bool v3; // di
  SystemSettings::DataModel::CSubsidyUnlockSetting *v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = this;
  v3 = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( ((__int64 (__fastcall *)(struct IMbnInterface *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa,
         &v6) >= 0
    && (*(int (__fastcall **)(__int64, SystemSettings::DataModel::CSubsidyUnlockSetting **))(*(_QWORD *)v6 + 24LL))(
         v6,
         &v5) >= 0 )
  {
    v3 = (unsigned int)((_DWORD)v5 - 3) <= 2;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v3;
}
