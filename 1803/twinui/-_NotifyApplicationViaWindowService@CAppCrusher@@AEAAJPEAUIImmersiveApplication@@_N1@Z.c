/*
 * XREFs of ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x1800B5364
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180008CFC (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18000EA8C (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x180042740 (--1AgileGitPtr@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___ @ 0x1800B27C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___.c)
 *     _lambda_6bf554f39e2a1818d5a4a83613f4d705_::_lambda_6bf554f39e2a1818d5a4a83613f4d705_ @ 0x1800B2A54 (_lambda_6bf554f39e2a1818d5a4a83613f4d705_--_lambda_6bf554f39e2a1818d5a4a83613f4d705_.c)
 *     _lambda_6bf554f39e2a1818d5a4a83613f4d705_::__lambda_6bf554f39e2a1818d5a4a83613f4d705_ @ 0x1800B310C (_lambda_6bf554f39e2a1818d5a4a83613f4d705_--__lambda_6bf554f39e2a1818d5a4a83613f4d705_.c)
 */

__int64 __fastcall CAppCrusher::_NotifyApplicationViaWindowService(
        struct IUnknown *this,
        struct IUnknown *a2,
        char a3,
        char a4)
{
  struct IApplicationView **v6; // r9
  int ViewForApplication; // ebx
  enum AgileReferenceOptions v8; // edx
  __int64 *v9; // rax
  __int64 v10; // rcx
  struct IUnknown *v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+80h] [rbp+20h] BYREF
  char v16; // [rsp+90h] [rbp+30h] BYREF
  char v17; // [rsp+98h] [rbp+38h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (IUnknown *)this[4].__vftable,
                         a2,
                         (struct IImmersiveApplication *)&v15,
                         v6);
  if ( ViewForApplication >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v13);
    ViewForApplication = AgileGitPtr::Initialize(
                           (AgileGitPtr *)&v13,
                           v8,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           this);
    if ( ViewForApplication >= 0 )
    {
      v12 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
      v9 = (__int64 *)lambda_6bf554f39e2a1818d5a4a83613f4d705_::_lambda_6bf554f39e2a1818d5a4a83613f4d705_(
                        (__int64)v14,
                        &v13,
                        &v15,
                        &v12,
                        &v16,
                        &v17);
      ViewForApplication = Windows::Internal::ComTaskPool::QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___(
                             v10,
                             v9);
      lambda_6bf554f39e2a1818d5a4a83613f4d705_::__lambda_6bf554f39e2a1818d5a4a83613f4d705_((AgileGitPtr *)v14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    }
    AgileGitPtr::~AgileGitPtr((AgileGitPtr *)&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)ViewForApplication;
}
