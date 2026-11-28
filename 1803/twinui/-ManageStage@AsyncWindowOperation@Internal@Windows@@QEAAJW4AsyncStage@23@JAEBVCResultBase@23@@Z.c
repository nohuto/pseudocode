/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1800E6DDC
 * Callers:
 *     _lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator() @ 0x1800DE9FC (_lambda_41f9e62f9be3f20405dabdd4a8a65a07_--operator().c)
 *     _lambda_6c6fab630877b1a2756bb77cdf77bbc2_::operator() @ 0x1800DEB74 (_lambda_6c6fab630877b1a2756bb77cdf77bbc2_--operator().c)
 *     _lambda_742d4c0deb0a671b7e23deb250d21dab_::operator() @ 0x1800DEFE4 (_lambda_742d4c0deb0a671b7e23deb250d21dab_--operator().c)
 *     _lambda_c45665478963523c927cf28fa8f4de21_::operator() @ 0x1800DF1E4 (_lambda_c45665478963523c927cf28fa8f4de21_--operator().c)
 *     _lambda_c8f8db31de35413b35c4c8983b0a7f07_::operator() @ 0x1800DF4AC (_lambda_c8f8db31de35413b35c4c8983b0a7f07_--operator().c)
 *     _lambda_f3585c8326dcb6aa8e65e8461017a343_::operator() @ 0x1800DF884 (_lambda_f3585c8326dcb6aa8e65e8461017a343_--operator().c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180368B1C (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1800E1CFC (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1802A2C00 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1803CBE34 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1803CBFA8 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::ManageStage(__int64 a1, int a2, int a3, __int64 *a4)
{
  int v4; // r15d
  int CoreWindowHandleForCurrentThread; // ebx
  __int64 v8; // rbx
  __int64 **v9; // rbp
  __int64 *v10; // rax
  HWND *v11; // rdx
  __int64 v12; // rsi
  __int64 *v13; // rbp
  __int64 v14; // rcx
  HWND *v15; // rdx
  __int64 v16; // rcx
  __int64 *v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 8) & 2;
  CoreWindowHandleForCurrentThread = a3;
  if ( a3 < 0 )
    goto LABEL_20;
  if ( a2 )
    goto LABEL_15;
  v8 = *a4;
  v9 = (__int64 **)(a1 + 24);
  v18 = (__int64 *)(a1 + 24);
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v18);
  CoreWindowHandleForCurrentThread = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                                       v8,
                                       v10);
  if ( CoreWindowHandleForCurrentThread < 0 )
    goto LABEL_20;
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 )
  {
    v13 = *v9;
    if ( *(__int64 **)(v12 + 88) != v13 )
    {
      v18 = v13;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
      v14 = *(_QWORD *)(v12 + 88);
      *(_QWORD *)(v12 + 88) = v13;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  if ( *(_QWORD *)a1 )
    goto LABEL_15;
  *(_QWORD *)a1 = 0LL;
  CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCurrentThread((CallerIdentity *)&v18, v11);
  if ( CoreWindowHandleForCurrentThread >= 0
    || (CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                             (CallerIdentity *)&v18,
                                             v15),
        CoreWindowHandleForCurrentThread >= 0) )
  {
    *(_QWORD *)a1 = v18;
  }
  if ( CoreWindowHandleForCurrentThread < 0 )
  {
    if ( v4 )
      CoreWindowHandleForCurrentThread = 0;
LABEL_15:
    if ( CoreWindowHandleForCurrentThread < 0 || a2 )
      goto LABEL_20;
  }
  if ( !v4 )
  {
    CoreWindowHandleForCurrentThread = Windows::Internal::AsyncWindowOperation::EnsureWindowData((Windows::Internal::AsyncWindowOperation *)a1);
    if ( CoreWindowHandleForCurrentThread >= 0 )
      CoreWindowHandleForCurrentThread = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL)
                                                                            + 24LL))(*(_QWORD *)(a1 + 16) + 8LL);
  }
LABEL_20:
  v16 = *(_QWORD *)(a1 + 16);
  if ( v16 && (CoreWindowHandleForCurrentThread < 0 || a2 == 1) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v16 + 8) + 32LL))(v16 + 8);
  return (unsigned int)CoreWindowHandleForCurrentThread;
}
