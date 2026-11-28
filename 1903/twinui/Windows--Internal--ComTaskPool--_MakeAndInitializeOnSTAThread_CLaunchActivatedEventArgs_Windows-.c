/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___ @ 0x180065AA4
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x1800662EC (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ?CreateLaunchActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801354E0 (-CreateLaunchActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBG0PEAPEAUIInspectable@@@.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1802242FC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8b199a0feb076873244f725fed1af37___ @ 0x180065B5C (Windows--Internal--ComTaskPool--QueueTask__lambda_c8b199a0feb076873244f725fed1af37___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___(
        _APTTYPE ppInterface,
        HRESULT lambda,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **options,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_999dc00085dcb4e97168c8687495f75d> *dwCallingContext)
{
  Windows::Internal::TaskApartment v6; // ecx
  unsigned int v7; // r8d
  Windows::Internal::TaskOptions v8; // edx
  int v9; // ebx
  Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_c8b199a0feb076873244f725fed1af37> v11; // [rsp+28h] [rbp-18h] BYREF
  _APTTYPE type; // [rsp+60h] [rbp+20h] BYREF
  HRESULT hrLambda; // [rsp+68h] [rbp+28h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::AgileRef spGitPtr; // [rsp+78h] [rbp+38h] BYREF

  hrLambda = lambda;
  type = ppInterface;
  *options = 0LL;
  if ( CoGetApartmentType(&type, &qualifier) >= 0 && (type == APTTYPE_STA || type == APTTYPE_MAINSTA) )
    v8 = 65;
  else
    v8 = 33;
  hrLambda = 0;
  spGitPtr.ptr_ = 0LL;
  v11.lambda = dwCallingContext;
  v11.spGitPtr = &spGitPtr;
  v11.hrLambda = &hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_c8b199a0feb076873244f725fed1af37___(v6, v8, v7, &v11);
  if ( v9 >= 0 )
  {
    v9 = hrLambda;
    if ( hrLambda >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             &spGitPtr,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             (void **)options);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGitPtr);
  return (unsigned int)v9;
}
