/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ModalExperienceEventArgs_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs__lambda_686aca3851f73e88f84f343b815c2eaf___ @ 0x1802C695C
 * Callers:
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802D3CA8 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_02c3fa579a3c95d320234dc8d91770ac___ @ 0x1802C62C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_02c3fa579a3c95d320234dc8d91770ac___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ModalExperienceEventArgs_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs__lambda_686aca3851f73e88f84f343b815c2eaf___(
        _APTTYPE ppInterface,
        HRESULT lambda,
        Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs **options,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_686aca3851f73e88f84f343b815c2eaf> *dwCallingContext)
{
  Windows::Internal::TaskApartment v6; // ecx
  unsigned int v7; // r8d
  unsigned int v8; // edx
  int v9; // ebx
  Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_02c3fa579a3c95d320234dc8d91770ac> v11; // [rsp+28h] [rbp-18h] BYREF
  _APTTYPE type; // [rsp+60h] [rbp+20h] BYREF
  HRESULT hrLambda; // [rsp+68h] [rbp+28h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::AgileRef spGitPtr; // [rsp+78h] [rbp+38h] BYREF

  hrLambda = lambda;
  type = ppInterface;
  *options = 0LL;
  if ( CoGetApartmentType(&type, &qualifier) < 0 || type && type != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  hrLambda = 0;
  spGitPtr.ptr_ = 0LL;
  v11.lambda = dwCallingContext;
  v11.spGitPtr = &spGitPtr;
  v11.hrLambda = &hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_02c3fa579a3c95d320234dc8d91770ac___(v6, v8, v7, &v11);
  if ( v9 >= 0 )
  {
    v9 = hrLambda;
    if ( hrLambda >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             &spGitPtr,
             &GUID_64ea1e5c_e838_43eb_bdde_09bc5aee78c0,
             (void **)options);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGitPtr);
  return (unsigned int)v9;
}
