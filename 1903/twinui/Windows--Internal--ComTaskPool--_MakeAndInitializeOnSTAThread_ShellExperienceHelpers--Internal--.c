/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_a94b991b71e7e8525fb71fd5e7102a72___ @ 0x1800BD1CC
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802D0640 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ff70f74070915e8cfc7d0f5db4d674e7___ @ 0x1800BD108 (Windows--Internal--ComTaskPool--QueueTask__lambda_ff70f74070915e8cfc7d0f5db4d674e7___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_a94b991b71e7e8525fb71fd5e7102a72___(
        HRESULT dwCallingContext,
        unsigned int ppInterface,
        ShellExperienceHelpers::Internal::IProxyModalWindow **lambda,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread::__l2::<lambda_a94b991b71e7e8525fb71fd5e7102a72> *options)
{
  Windows::Internal::TaskApartment v7; // ecx
  unsigned int v8; // edx
  int v9; // ebx
  Microsoft::WRL::AgileRef spGitPtr; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_ff70f74070915e8cfc7d0f5db4d674e7> apartment; // [rsp+30h] [rbp-20h] BYREF
  HRESULT hrLambda; // [rsp+70h] [rbp+20h] BYREF
  _APTTYPE type; // [rsp+80h] [rbp+30h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+88h] [rbp+38h] BYREF

  hrLambda = dwCallingContext;
  v12 = -2LL;
  *lambda = 0LL;
  if ( CoGetApartmentType(&type, &qualifier) < 0 || type && type != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  hrLambda = 0;
  spGitPtr.ptr_ = 0LL;
  apartment.lambda = options;
  apartment.spGitPtr = &spGitPtr;
  apartment.hrLambda = &hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_ff70f74070915e8cfc7d0f5db4d674e7___(
         v7,
         v8,
         ppInterface,
         &apartment);
  if ( v9 >= 0 )
  {
    v9 = hrLambda;
    if ( hrLambda >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             &spGitPtr,
             &GUID_33e498d0_c6e3_4330_b342_f28c0853aae2,
             (void **)lambda);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGitPtr);
  return (unsigned int)v9;
}
