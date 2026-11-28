/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_4cbceac6bbf8c710f4e69b54d1552e12___ @ 0x1801205D0
 * Callers:
 *     ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x180120D50 (-CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180066250 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f2f1ec438f92b4d7225219722568e6b2___ @ 0x180120444 (Windows--Internal--ComTaskPool--QueueTask__lambda_f2f1ec438f92b4d7225219722568e6b2___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_4cbceac6bbf8c710f4e69b54d1552e12___(
        HRESULT dwCallingContext,
        unsigned int ppInterface,
        IActivationErrorPopup **lambda,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread::__l2::<lambda_4cbceac6bbf8c710f4e69b54d1552e12> *options)
{
  unsigned int v7; // ebx
  Windows::Internal::TaskApartment v8; // ecx
  int v9; // ebx
  Microsoft::WRL::AgileRef spGitPtr; // [rsp+20h] [rbp-20h] BYREF
  Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_f2f1ec438f92b4d7225219722568e6b2> apartment; // [rsp+28h] [rbp-18h] BYREF
  HRESULT hrLambda; // [rsp+70h] [rbp+30h] BYREF
  _APTTYPE type; // [rsp+80h] [rbp+40h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+88h] [rbp+48h] BYREF

  hrLambda = dwCallingContext;
  *lambda = 0LL;
  if ( CoGetApartmentType(&type, &qualifier) < 0 || type && type != APTTYPE_MAINSTA )
    v7 = 33;
  else
    v7 = 65;
  hrLambda = 0;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spGitPtr);
  apartment.lambda = options;
  apartment.spGitPtr = &spGitPtr;
  apartment.hrLambda = &hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_f2f1ec438f92b4d7225219722568e6b2___(
         v8,
         v7,
         ppInterface,
         &apartment);
  if ( v9 >= 0 )
  {
    v9 = hrLambda;
    if ( hrLambda >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             &spGitPtr,
             &GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80,
             (void **)lambda);
  }
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&spGitPtr);
  return (unsigned int)v9;
}
