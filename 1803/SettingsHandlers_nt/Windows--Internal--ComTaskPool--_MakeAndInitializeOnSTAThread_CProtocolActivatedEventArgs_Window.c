/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c53dba7a80d47b5fa2bb148adfa29995___ @ 0x1801D5C50
 * Callers:
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801D9818 (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_60151e0e22aa9637d69739deff9d4140___ @ 0x1801D58F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_60151e0e22aa9637d69739deff9d4140___.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D7568 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c53dba7a80d47b5fa2bb148adfa29995___(
        APTTYPE a1,
        int a2,
        void **a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  bool v8; // al
  int v9; // ebx
  _QWORD v11[3]; // [rsp+28h] [rbp-18h] BYREF
  APTTYPE pAptType; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = a2;
  pAptType = a1;
  *a3 = 0LL;
  v8 = CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA);
  v13 = 0;
  v15 = 0LL;
  v11[0] = a4;
  v11[1] = &v15;
  v11[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_60151e0e22aa9637d69739deff9d4140___(
         v6,
         (32 * (v8 + 1)) | 1u,
         v7,
         (__int64)v11);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v15, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v9;
}
