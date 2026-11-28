/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1800A3A40
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A3758 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_3304ecf0c97b6fc806dabc3de854b302_::operator() @ 0x1800BBA2C (_lambda_3304ecf0c97b6fc806dabc3de854b302_--operator().c)
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::operator() @ 0x1800BBD10 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--operator().c)
 *     _lambda_f179b4159c2b73a5a463d90cf7673ee8_::operator() @ 0x1800BBFAC (_lambda_f179b4159c2b73a5a463d90cf7673ee8_--operator().c)
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155CB8 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180155ED4 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803F1EE4 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18004FA9C (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004FB54 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1800A3354 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1800BC524 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::ManageStage(
        __int64 a1,
        int a2,
        int a3,
        __int64 (__fastcall ****a4)(_QWORD, GUID *, __int64 *))
{
  int v4; // r14d
  int CallerOwnerWindow; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 **v9; // r15
  __int64 *v10; // rax
  __int64 v11; // rsi
  __int64 *v12; // r15
  __int64 v13; // rcx
  __int64 *v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 8) & 2;
  CallerOwnerWindow = a3;
  if ( a3 < 0 )
    goto LABEL_16;
  if ( a2 )
    goto LABEL_11;
  v8 = *a4;
  v9 = (__int64 **)(a1 + 24);
  v15 = (__int64 *)(a1 + 24);
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
  CallerOwnerWindow = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(v8, v10);
  if ( CallerOwnerWindow < 0 )
    goto LABEL_16;
  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 )
  {
    v12 = *v9;
    if ( *(__int64 **)(v11 + 88) != v12 )
    {
      v15 = v12;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
      v15 = *(__int64 **)(v11 + 88);
      *(_QWORD *)(v11 + 88) = v12;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    }
  }
  if ( *(_QWORD *)a1 )
    goto LABEL_11;
  CallerOwnerWindow = Windows::Internal::AsyncWindowOperation::s_GetCallerOwnerWindow(
                        (*(_DWORD *)(a1 + 8) & 8) != 0,
                        (HWND *)a1);
  if ( CallerOwnerWindow < 0 )
  {
    if ( v4 )
      CallerOwnerWindow = 0;
LABEL_11:
    if ( CallerOwnerWindow < 0 || a2 )
      goto LABEL_16;
  }
  if ( !v4 )
  {
    CallerOwnerWindow = Windows::Internal::AsyncWindowOperation::EnsureWindowData((Windows::Internal::AsyncWindowOperation *)a1);
    if ( CallerOwnerWindow >= 0 )
      CallerOwnerWindow = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 24LL))(*(_QWORD *)(a1 + 16) + 8LL);
  }
LABEL_16:
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 && (CallerOwnerWindow < 0 || a2 == 1) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v13 + 8) + 32LL))(v13 + 8);
  return (unsigned int)CallerOwnerWindow;
}
