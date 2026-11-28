/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_faea6b891c660376365fea88cb2b00b4___ @ 0x1802D4054
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802DC174 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a72e40c3b62a9566694cdca9c19318e7___ @ 0x1802D3854 (Windows--Internal--ComTaskPool--QueueTask__lambda_a72e40c3b62a9566694cdca9c19318e7___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_faea6b891c660376365fea88cb2b00b4___(
        HRESULT dwCallingContext,
        unsigned int ppInterface,
        ShellExperienceHelpers::Internal::IProxyModalWindow **lambda,
        const Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread::__l2::<lambda_faea6b891c660376365fea88cb2b00b4> *options)
{
  Windows::Internal::TaskApartment v7; // ecx
  bool v8; // al
  int v9; // ebx
  AgileGitPtr spGitPtr; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_a72e40c3b62a9566694cdca9c19318e7> apartment; // [rsp+30h] [rbp-20h] BYREF
  HRESULT hrLambda; // [rsp+70h] [rbp+20h] BYREF
  _APTTYPE type; // [rsp+80h] [rbp+30h] BYREF
  _APTTYPEQUALIFIER qualifier; // [rsp+88h] [rbp+38h] BYREF

  hrLambda = dwCallingContext;
  v12 = -2LL;
  *lambda = 0LL;
  v8 = CoGetApartmentType(&type, &qualifier) >= 0 && (type == APTTYPE_STA || type == APTTYPE_MAINSTA);
  hrLambda = 0;
  spGitPtr._spAgileReference.ptr_ = 0LL;
  apartment.lambda = options;
  apartment.spGitPtr = &spGitPtr;
  apartment.hrLambda = &hrLambda;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_a72e40c3b62a9566694cdca9c19318e7___(
         v7,
         (Windows::Internal::TaskOptions)((32 * (v8 + 1)) | 1),
         ppInterface,
         &apartment);
  if ( v9 >= 0 )
  {
    v9 = hrLambda;
    if ( hrLambda >= 0 )
      v9 = AgileGitPtr::CopyLocal(&spGitPtr, &GUID_33e498d0_c6e3_4330_b342_f28c0853aae2, (void **)lambda);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGitPtr);
  return (unsigned int)v9;
}
