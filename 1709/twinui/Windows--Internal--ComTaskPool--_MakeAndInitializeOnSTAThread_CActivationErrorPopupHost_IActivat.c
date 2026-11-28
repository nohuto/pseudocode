/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_a164b79d9812b8599aa18fa9eb112f03___ @ 0x18016EA30
 * Callers:
 *     ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x18016F1D0 (-CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___ @ 0x18016E8A0 (Windows--Internal--ComTaskPool--QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_a164b79d9812b8599aa18fa9eb112f03___(
        HRESULT dwCallingContext,
        unsigned int ppInterface,
        IActivationErrorPopup **lambda,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread::__l2::<lambda_a164b79d9812b8599aa18fa9eb112f03> *options)
{
  Windows::Internal::TaskOptions v7; // edx
  Windows::Internal::TaskApartment v8; // ecx
  int v9; // ebx
  AgileGitPtr spGitPtr; // [rsp+20h] [rbp-20h] BYREF
  Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_fdcb9cb720fc4d5ea225bf05bc112bc8> apartment; // [rsp+28h] [rbp-18h] BYREF
  HRESULT hrLambda; // [rsp+60h] [rbp+20h] BYREF
  _APTTYPE type; // [rsp+70h] [rbp+30h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+78h] [rbp+38h] BYREF

  hrLambda = dwCallingContext;
  *lambda = 0LL;
  CoGetApartmentType(&type, &qualifier);
  hrLambda = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spGitPtr);
  apartment.lambda = options;
  apartment.spGitPtr = &spGitPtr;
  apartment.hrLambda = &hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___(
         v8,
         v7,
         ppInterface,
         &apartment);
  if ( v9 >= 0 )
  {
    v9 = hrLambda;
    if ( hrLambda >= 0 )
      v9 = AgileGitPtr::CopyLocal(&spGitPtr, &GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80, (void **)lambda);
  }
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&spGitPtr);
  return (unsigned int)v9;
}
