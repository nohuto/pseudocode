/*
 * XREFs of ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x18012CA7C
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180019CC4 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18001A024 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008F8A4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15500d8de98fdd4fac2699c80c3322b6___ @ 0x18012919C (Windows--Internal--ComTaskPool--QueueTask__lambda_15500d8de98fdd4fac2699c80c3322b6___.c)
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x180129624 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--_lambda_15500d8de98fdd4fac2699c80c3322b6_.c)
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x180129C0C (_lambda_15500d8de98fdd4fac2699c80c3322b6_--__lambda_15500d8de98fdd4fac2699c80c3322b6_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppCrusher::_NotifyApplicationViaWindowService(
        IUnknown *pUnk,
        IAgileReference *a2,
        char a3,
        char a4,
        unsigned int a5)
{
  struct IApplicationView **v7; // r9
  int ViewForApplication; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v14[5]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+20h] BYREF
  char v16; // [rsp+B0h] [rbp+30h] BYREF
  char v17; // [rsp+B8h] [rbp+38h] BYREF

  v17 = a4;
  v16 = a3;
  v13[1] = -2LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (IUnknown *)pUnk[4].__vftable,
                         a2,
                         (struct IImmersiveApplication *)&v15,
                         v7);
  if ( ViewForApplication >= 0 )
  {
    ppAgileReference = 0LL;
    ViewForApplication = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           pUnk,
                           &ppAgileReference);
    v13[0] = (__int64)ppAgileReference;
    if ( ViewForApplication >= 0 )
    {
      ppAgileReference = a2;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&ppAgileReference);
      v9 = lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_(
             (__int64)v14,
             v13,
             &v15,
             &ppAgileReference,
             &v16,
             &v17,
             &a5);
      ViewForApplication = Windows::Internal::ComTaskPool::QueueTask__lambda_15500d8de98fdd4fac2699c80c3322b6___(
                             v10,
                             v9);
      lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_(v14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)ViewForApplication;
}
