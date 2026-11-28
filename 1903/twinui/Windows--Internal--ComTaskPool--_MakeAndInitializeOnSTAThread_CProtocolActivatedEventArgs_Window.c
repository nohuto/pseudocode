/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c0bf179e7d706448da468ee666445fd9___ @ 0x18011C0D0
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x18011CBE0 (_anonymous_namespace_--CastCallTelephone.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180066250 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8851cf4622720583d7dc264105a93f48___ @ 0x18011BFF0 (Windows--Internal--ComTaskPool--QueueTask__lambda_8851cf4622720583d7dc264105a93f48___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c0bf179e7d706448da468ee666445fd9___(
        _APTTYPE ppInterface,
        HRESULT lambda,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **options,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_c0bf179e7d706448da468ee666445fd9> *dwCallingContext)
{
  unsigned int v6; // ebx
  Windows::Internal::TaskApartment v7; // ecx
  unsigned int v8; // r8d
  int v9; // ebx
  _QWORD optionsa[5]; // [rsp+20h] [rbp-28h] BYREF
  _APTTYPE type; // [rsp+70h] [rbp+28h] BYREF
  HRESULT hrLambda; // [rsp+78h] [rbp+30h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+80h] [rbp+38h] BYREF
  Microsoft::WRL::AgileRef spGitPtr; // [rsp+88h] [rbp+40h] BYREF

  hrLambda = lambda;
  type = ppInterface;
  *options = 0LL;
  if ( CoGetApartmentType(&type, &qualifier) < 0 || type && type != APTTYPE_MAINSTA )
    v6 = 33;
  else
    v6 = 65;
  hrLambda = 0;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spGitPtr);
  optionsa[0] = dwCallingContext;
  optionsa[1] = &spGitPtr;
  optionsa[2] = &hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_8851cf4622720583d7dc264105a93f48___(
         v7,
         v6,
         v8,
         (Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_8851cf4622720583d7dc264105a93f48> *)optionsa);
  if ( v9 >= 0 )
  {
    v9 = hrLambda;
    if ( hrLambda >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             &spGitPtr,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             (void **)options);
  }
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&spGitPtr);
  return (unsigned int)v9;
}
