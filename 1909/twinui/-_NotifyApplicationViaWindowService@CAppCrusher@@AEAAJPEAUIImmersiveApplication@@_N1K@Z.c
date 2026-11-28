/*
 * XREFs of ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x18012DB90
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010B18 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180010A80 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180071EE4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15500d8de98fdd4fac2699c80c3322b6___ @ 0x18012A2F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_15500d8de98fdd4fac2699c80c3322b6___.c)
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x18012A574 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--_lambda_15500d8de98fdd4fac2699c80c3322b6_.c)
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x18012ABE0 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--__lambda_15500d8de98fdd4fac2699c80c3322b6_.c)
 */

__int64 __fastcall CAppCrusher::_NotifyApplicationViaWindowService(
        struct IUnknown *this,
        struct IUnknown *a2,
        char a3,
        char a4,
        unsigned int a5)
{
  struct IApplicationView **v7; // r9
  int ViewForApplication; // ebx
  enum AgileReferenceOptions v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  struct IUnknown *v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+90h] [rbp+20h] BYREF
  char v17; // [rsp+A0h] [rbp+30h] BYREF
  char v18; // [rsp+A8h] [rbp+38h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (IUnknown *)this[4].__vftable,
                         a2,
                         (struct IImmersiveApplication *)&v16,
                         v7);
  if ( ViewForApplication >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v14);
    ViewForApplication = AgileGitPtr::Initialize(
                           (AgileGitPtr *)&v14,
                           v9,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           this);
    if ( ViewForApplication >= 0 )
    {
      v13 = a2;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v13);
      v10 = lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_(
              (__int64)v15,
              &v14,
              &v16,
              &v13,
              &v17,
              &v18,
              &a5);
      ViewForApplication = Windows::Internal::ComTaskPool::QueueTask__lambda_15500d8de98fdd4fac2699c80c3322b6___(
                             v11,
                             v10);
      lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_((CLockScreenInterop *)v15);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    }
    CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)ViewForApplication;
}
