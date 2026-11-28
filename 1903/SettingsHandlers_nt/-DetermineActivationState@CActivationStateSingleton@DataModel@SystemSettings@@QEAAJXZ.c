/*
 * XREFs of ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EFDAC
 * Callers:
 *     ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F0840 (-DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800F55A0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DCE64 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  unsigned __int32 v2; // edi
  HRESULT v3; // eax
  int v5; // [rsp+60h] [rbp+8h] BYREF
  int v6; // [rsp+68h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF
  unsigned int *v8; // [rsp+78h] [rbp+20h] BYREF

  ppv = 0LL;
  if ( *((_DWORD *)this + 453) )
  {
    *((_BYTE *)this + 1969) = 0;
    v2 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(&CLSID_EditionUpgradeManager, 0LL, 1u, &GUID_f2dcb80d_0670_44bc_9002_cd18688730af, &ppv);
    v2 = v3;
    if ( v3 >= 0 )
      *((_BYTE *)this + 1969) = (*(int (__fastcall **)(LPVOID, __int64, int *))(*(_QWORD *)ppv + 56LL))(ppv, 1LL, &v5) >= 0
                             && v5 >= 0
                             && v5 != 1;
    else
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
  }
  *((_BYTE *)this + 2008) = 0;
  v6 = 0;
  v8 = (unsigned int *)&v6;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    (__int64)this + 40,
    &v8);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v2;
}
