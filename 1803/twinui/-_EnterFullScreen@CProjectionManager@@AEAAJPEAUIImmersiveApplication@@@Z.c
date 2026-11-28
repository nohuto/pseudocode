/*
 * XREFs of ?_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1802D9E4C
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1802DA3F4 (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0DD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DD@$$CBG@Z @ 0x1802D2A68 (--$TraceDbgMsg@AEAY0DD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DD@$$CBG@Z.c)
 *     ?_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenManager@@@Z @ 0x1802DA080 (-_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenMan.c)
 */

__int64 __fastcall CProjectionManager::_EnterFullScreen(CProjectionManager *this, struct IImmersiveApplication *a2)
{
  CProjectionManager *v3; // rcx
  int FullScreenManager; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CProjectionManager *v10; // [rsp+40h] [rbp+8h] BYREF
  struct IFullScreenManager *v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = this;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  FullScreenManager = CProjectionManager::_GetFullScreenManager(v3, a2, &v11);
  v5 = FullScreenManager;
  if ( FullScreenManager >= 0 )
  {
    FullScreenManager = (*(__int64 (__fastcall **)(struct IFullScreenManager *, struct IImmersiveApplication *, CProjectionManager **))(*(_QWORD *)v11 + 64LL))(
                          v11,
                          a2,
                          &v10);
    v5 = FullScreenManager;
    if ( FullScreenManager >= 0 )
    {
      if ( (_DWORD)v10
        || (FullScreenManager = (*(__int64 (__fastcall **)(struct IFullScreenManager *, struct IImmersiveApplication *, __int64))(*(_QWORD *)v11 + 48LL))(
                                  v11,
                                  a2,
                                  1LL),
            v5 = FullScreenManager,
            FullScreenManager >= 0) )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[51]>(v7);
        v5 = 0;
        goto LABEL_10;
      }
      v6 = 1645LL;
    }
    else
    {
      v6 = 1642LL;
    }
  }
  else
  {
    v6 = 1639LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)FullScreenManager);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v5;
}
