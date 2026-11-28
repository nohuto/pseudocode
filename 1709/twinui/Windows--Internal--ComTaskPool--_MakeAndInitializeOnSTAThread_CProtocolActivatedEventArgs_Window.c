/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_d043b2c3f8bd57e2c7491111eea4b64d___ @ 0x18016B4AC
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x18016BAF0 (_anonymous_namespace_--CastCallTelephone.c)
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___ @ 0x18016B3E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_d043b2c3f8bd57e2c7491111eea4b64d___(
        _APTTYPE ppInterface,
        HRESULT lambda,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **options,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_d043b2c3f8bd57e2c7491111eea4b64d> *dwCallingContext)
{
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  unsigned int v8; // r8d
  int v9; // ebx
  _QWORD optionsa[4]; // [rsp+20h] [rbp-20h] BYREF
  _APTTYPE type; // [rsp+60h] [rbp+20h] BYREF
  HRESULT hrLambda; // [rsp+68h] [rbp+28h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+70h] [rbp+30h] BYREF
  AgileGitPtr spGitPtr; // [rsp+78h] [rbp+38h] BYREF

  hrLambda = lambda;
  type = ppInterface;
  *options = 0LL;
  CoGetApartmentType(&type, &qualifier);
  hrLambda = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spGitPtr);
  optionsa[0] = dwCallingContext;
  optionsa[1] = &spGitPtr;
  optionsa[2] = &hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___(
         v7,
         v6,
         v8,
         (Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_f2da535437acf7e243f6fd82ffd03cab> *)optionsa);
  if ( v9 >= 0 )
  {
    v9 = hrLambda;
    if ( hrLambda >= 0 )
      v9 = AgileGitPtr::CopyLocal(&spGitPtr, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, (void **)options);
  }
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&spGitPtr);
  return (unsigned int)v9;
}
