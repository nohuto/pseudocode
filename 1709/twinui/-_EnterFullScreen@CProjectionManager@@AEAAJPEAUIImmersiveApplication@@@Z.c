/*
 * XREFs of ?_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18039214C
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180392728 (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0DD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DD@$$CBG@Z @ 0x18038B3E8 (--$TraceDbgMsg@AEAY0DD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DD@$$CBG@Z.c)
 *     ?_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenManager@@@Z @ 0x18039238C (-_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenMan.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CProjectionManager::_EnterFullScreen(CProjectionManager *this, IImmersiveApplication *pApp)
{
  CProjectionManager *v3; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  const unsigned __int16 *v7; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  CProjectionManager *fullScreen; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IFullScreenManager> fullScreenManager; // [rsp+50h] [rbp+18h] BYREF

  fullScreen = this;
  fullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fullScreenManager);
  v4 = CProjectionManager::_GetFullScreenManager(v3, pApp, &fullScreenManager.ptr_);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = fullScreenManager.ptr_->IsFullScreen(fullScreenManager.ptr_, pApp, (int *)&fullScreen);
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( (_DWORD)fullScreen
        || (v4 = ((__int64 (__fastcall *)(IFullScreenManager *, IImmersiveApplication *, __int64))fullScreenManager.ptr_->EnterFullScreen)(
                   fullScreenManager.ptr_,
                   pApp,
                   1LL),
            v5 = v4,
            v4 >= 0) )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[51]>((const unsigned __int16 (*)[51])v7);
        v5 = 0;
        goto LABEL_10;
      }
      v6 = 1645;
    }
    else
    {
      v6 = 1642;
    }
  }
  else
  {
    v6 = 1639;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v4);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fullScreenManager);
  return v5;
}
