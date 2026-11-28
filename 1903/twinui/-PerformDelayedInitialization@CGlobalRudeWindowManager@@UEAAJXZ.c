/*
 * XREFs of ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x180026B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511___ @ 0x180026CD0 (CGlobalRudeWindowManager--ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___ @ 0x180026D64 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGlobalRudeWindowManager::PerformDelayedInitialization(CGlobalRudeWindowManager *this)
{
  int Service; // eax
  HRESULT v3; // eax
  IObjectArray *v4; // rcx
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v6; // eax
  IObjectArray *v7; // rcx
  CGlobalRudeWindowManager::PerformDelayedInitialization::__l3::<lambda_8fda44886fd2153a186b4a4a7446e511> *p_m_win32; // rdi
  IObjectArray *v9; // rcx
  HRESULT v10; // r9d
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IObjectArray> monitors; // [rsp+20h] [rbp-58h] BYREF
  std::vector<tagRECT> *p_monitorRects; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  std::vector<tagRECT> monitorRects; // [rsp+38h] [rbp-40h] BYREF
  CGlobalRudeWindowManager::PerformDelayedInitialization::__l3::<lambda_8fda44886fd2153a186b4a4a7446e511> *v16; // [rsp+50h] [rbp-28h]
  std::vector<tagRECT> *v17; // [rsp+58h] [rbp-20h]
  HRESULT *p_hrEnum; // [rsp+60h] [rbp-18h]
  IObjectArray *retaddr; // [rsp+78h] [rbp+0h]
  HRESULT hrEnum; // [rsp+88h] [rbp+10h] BYREF
  unsigned int connectedMonitorCount; // [rsp+90h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+98h] [rbp+20h] BYREF

  v14 = -2LL;
  try
  {
    monitorManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
    Service = IUnknown_QueryService(
                *(IUnknown **)&this[-1].m_lastRecalcHadRudeWindows,
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                (void **)&monitorManager.ptr_);
    if ( Service < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xF3u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        Service);
    }
    else
    {
      v3 = monitorManager.ptr_->GetConnectedCount(monitorManager.ptr_, &connectedMonitorCount);
      v4 = retaddr;
      if ( v3 >= 0 )
      {
        monitors.ptr_ = 0LL;
        ptr = monitorManager.ptr_;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&monitors);
        v6 = ptr->GetMonitorArray(ptr, &monitors.ptr_);
        v7 = retaddr;
        if ( v6 >= 0 )
        {
          memset(&monitorRects, 0, sizeof(monitorRects));
          p_monitorRects = &monitorRects;
          CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___(
            retaddr,
            (const CGlobalRudeWindowManager::PerformDelayedInitialization::__l3::<lambda_d9dedd6544706c04615de72c6040cc00> *)monitors.ptr_);
          hrEnum = 0;
          p_m_win32 = (CGlobalRudeWindowManager::PerformDelayedInitialization::__l3::<lambda_8fda44886fd2153a186b4a4a7446e511> *)&this[-1].m_win32;
          v16 = p_m_win32;
          v17 = &monitorRects;
          p_hrEnum = &hrEnum;
          CGlobalRudeWindowManager::ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511___(p_m_win32);
          v9 = retaddr;
          v10 = hrEnum;
          if ( hrEnum >= 0 )
          {
            CGlobalRudeWindowManager::RecalculateRudeWindowState((CGlobalRudeWindowManager *)p_m_win32, Window, 0LL);
            std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&monitorRects);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&monitors);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
            return 0LL;
          }
LABEL_10:
          wil::details::in1diag3::Throw_Hr(
            v9,
            0x11Fu,
            "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
            v10);
          JUMPOUT(0x1800E7929LL);
        }
LABEL_9:
        wil::details::in1diag3::Throw_Hr(
          v7,
          0xF9u,
          "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          v6);
        goto LABEL_10;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v4,
      0xF6u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v3);
    goto LABEL_9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x125u,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
  }
  return result;
}
