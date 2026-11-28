/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c53dba7a80d47b5fa2bb148adfa29995___ @ 0x1801D630C
 * Callers:
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801D9A78 (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyTo@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@AgileRef@WRL@Microsoft@@QEBAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x18005AB1C (--$CopyTo@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@AgileRef@WRL@Microsoft@@QEB.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d5f1273ee9c86bf82d7099571685a6c0___ @ 0x18005AC00 (Windows--Internal--ComTaskPool--QueueTask__lambda_d5f1273ee9c86bf82d7099571685a6c0___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c53dba7a80d47b5fa2bb148adfa29995___(
        APTTYPE a1,
        int a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edx
  int v9; // ebx
  _QWORD v11[4]; // [rsp+20h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  v13 = 0;
  v15 = 0LL;
  v11[1] = &v15;
  v11[2] = &v13;
  v11[0] = a4;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_d5f1273ee9c86bf82d7099571685a6c0___(v6, v8, v7, (__int64)v11);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = Microsoft::WRL::AgileRef::CopyTo<Windows::ApplicationModel::Activation::IActivatedEventArgs>(&v15, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v9;
}
