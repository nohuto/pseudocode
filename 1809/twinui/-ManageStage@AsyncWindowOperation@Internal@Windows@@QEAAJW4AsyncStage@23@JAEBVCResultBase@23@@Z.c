/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180140140
 * Callers:
 *     _lambda_3709a602d09bc33f87830de0260d9116_::operator() @ 0x1800A7604 (_lambda_3709a602d09bc33f87830de0260d9116_--operator().c)
 *     _lambda_a789ce579b456f0ce7eed4230a73e0c4_::operator() @ 0x1800A7A88 (_lambda_a789ce579b456f0ce7eed4230a73e0c4_--operator().c)
 *     _lambda_d8a6c1d568b683dabb1d13513d4b8ab5_::operator() @ 0x1800A7D6C (_lambda_d8a6c1d568b683dabb1d13513d4b8ab5_--operator().c)
 *     _lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator() @ 0x180137018 (_lambda_41f9e62f9be3f20405dabdd4a8a65a07_--operator().c)
 *     _lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator() @ 0x18013728C (_lambda_7a6b7cfaa718d431becb846badcd0c1d_--operator().c)
 *     _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::operator() @ 0x1801376B0 (_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--operator().c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x1803CC7AC (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18005638C (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x18013A3E8 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804179F0 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180417B6C (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::ManageStage(
        __int64 a1,
        int a2,
        int a3,
        __int64 (__fastcall ****a4)(_QWORD, GUID *, __int64 *))
{
  int v4; // r15d
  int CoreWindowHandleForCurrentThread; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 **v9; // r14
  __int64 *v10; // rax
  HWND *v11; // rdx
  __int64 v12; // rsi
  __int64 *v13; // r14
  HWND *v14; // rdx
  __int64 v15; // rcx
  __int64 *v17; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 8) & 2;
  CoreWindowHandleForCurrentThread = a3;
  if ( a3 < 0 )
    goto LABEL_19;
  if ( a2 )
    goto LABEL_14;
  v8 = *a4;
  v9 = (__int64 **)(a1 + 24);
  v17 = (__int64 *)(a1 + 24);
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
  CoreWindowHandleForCurrentThread = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                                       v8,
                                       v10);
  if ( CoreWindowHandleForCurrentThread < 0 )
    goto LABEL_19;
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 )
  {
    v13 = *v9;
    if ( *(__int64 **)(v12 + 88) != v13 )
    {
      v17 = v13;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
      v17 = *(__int64 **)(v12 + 88);
      *(_QWORD *)(v12 + 88) = v13;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v17);
    }
  }
  if ( *(_QWORD *)a1 )
    goto LABEL_14;
  *(_QWORD *)a1 = 0LL;
  CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCurrentThread((CallerIdentity *)&v17, v11);
  if ( CoreWindowHandleForCurrentThread >= 0
    || (CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                             (CallerIdentity *)&v17,
                                             v14),
        CoreWindowHandleForCurrentThread >= 0) )
  {
    *(_QWORD *)a1 = v17;
  }
  if ( CoreWindowHandleForCurrentThread < 0 )
  {
    if ( v4 )
      CoreWindowHandleForCurrentThread = 0;
LABEL_14:
    if ( CoreWindowHandleForCurrentThread < 0 || a2 )
      goto LABEL_19;
  }
  if ( !v4 )
  {
    CoreWindowHandleForCurrentThread = Windows::Internal::AsyncWindowOperation::EnsureWindowData((Windows::Internal::AsyncWindowOperation *)a1);
    if ( CoreWindowHandleForCurrentThread >= 0 )
      CoreWindowHandleForCurrentThread = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL)
                                                                            + 24LL))(*(_QWORD *)(a1 + 16) + 8LL);
  }
LABEL_19:
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 && (CoreWindowHandleForCurrentThread < 0 || a2 == 1) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v15 + 8) + 32LL))(v15 + 8);
  return (unsigned int)CoreWindowHandleForCurrentThread;
}
