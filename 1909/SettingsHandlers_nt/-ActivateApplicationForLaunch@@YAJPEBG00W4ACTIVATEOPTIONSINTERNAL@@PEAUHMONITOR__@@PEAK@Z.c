/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18022545C
 * Callers:
 *     ?DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801BD7D0 (-DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$assign_to_opt_param@K@wil@@YAXPEAKK@Z @ 0x180013738 (--$assign_to_opt_param@K@wil@@YAXPEAKK@Z.c)
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x180099C1C (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTI.c)
 */

__int64 __fastcall ActivateApplicationForLaunch(__int64 a1, __int64 a2, void *a3, int a4)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r9
  LPVOID *ppv; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  LPVOID v13; // [rsp+60h] [rbp+18h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = a4;
  v13 = a3;
  wil::assign_to_opt_param<unsigned long>(0LL, 0);
  v13 = (LPVOID)(v5 & (unsigned __int64)v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v7 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_998d66a2_4a54_496c_9e18_268890860004, &v13);
  if ( v7 >= 0 )
    v7 = ActivateApplicationForLaunchWithManager((__int64)v13, v6, a2, v8, (__int64)ppv, v11, v12, &v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v7;
}
