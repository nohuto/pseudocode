/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_7f4369e608af8886b134a1df59eeb681___ @ 0x18016C08C
 * Callers:
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x18016CF80 (-LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180066250 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9a97155497ff9d6cb16133a776b9af00___ @ 0x18016BFD8 (Windows--Internal--ComTaskPool--QueueTask__lambda_9a97155497ff9d6cb16133a776b9af00___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_7f4369e608af8886b134a1df59eeb681___(
        _APTTYPE ppInterface,
        HRESULT lambda,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **options,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_7f4369e608af8886b134a1df59eeb681> *dwCallingContext)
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
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_9a97155497ff9d6cb16133a776b9af00___(
         v7,
         v6,
         v8,
         (Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_9a97155497ff9d6cb16133a776b9af00> *)optionsa);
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
