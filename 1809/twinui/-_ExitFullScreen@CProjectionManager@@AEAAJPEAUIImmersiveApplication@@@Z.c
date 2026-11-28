/*
 * XREFs of ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18033DA14
 * Callers:
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x18033E258 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800083A0 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180045E18 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180045E3C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenManager@@@Z @ 0x18033DBB4 (-_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenMan.c)
 */

__int64 __fastcall CProjectionManager::_ExitFullScreen(CProjectionManager *this, struct IImmersiveApplication *a2)
{
  CProjectionManager *v3; // rcx
  int FullScreenManager; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  ProjectionManagerTelemetry *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CProjectionManager *v12; // [rsp+30h] [rbp+8h] BYREF
  struct IFullScreenManager *v13; // [rsp+40h] [rbp+18h] BYREF

  v12 = this;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  FullScreenManager = CProjectionManager::_GetFullScreenManager(v3, a2, &v13);
  v5 = FullScreenManager;
  if ( FullScreenManager < 0 )
  {
    v6 = 1654LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)FullScreenManager);
    goto LABEL_12;
  }
  FullScreenManager = (*(__int64 (__fastcall **)(struct IFullScreenManager *, struct IImmersiveApplication *, CProjectionManager **))(*(_QWORD *)v13 + 64LL))(
                        v13,
                        a2,
                        &v12);
  v5 = FullScreenManager;
  if ( FullScreenManager < 0 )
  {
    v6 = 1657LL;
    goto LABEL_8;
  }
  if ( (_DWORD)v12 )
  {
    FullScreenManager = (*(__int64 (__fastcall **)(struct IFullScreenManager *, struct IImmersiveApplication *, __int64))(*(_QWORD *)v13 + 56LL))(
                          v13,
                          a2,
                          6LL);
    v5 = FullScreenManager;
    if ( FullScreenManager < 0 )
    {
      v6 = 1660LL;
      goto LABEL_8;
    }
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v7) )
  {
    v9 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v8,
                                         (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v9, L"CProjectionManager::_ExitFullScreen returned S_OK");
  }
  v5 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v5;
}
