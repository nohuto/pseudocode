/*
 * XREFs of ?WinEventProc@GamingOverlayExperienceManager@@AEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180256DA8
 * Callers:
 *     ?StaticWinEventProc@GamingOverlayExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180256770 (-StaticWinEventProc@GamingOverlayExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEBA_KXZ @ 0x1800AC56C (-GetSize@-$EventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@Ga_ea_1800AC56C.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$InvokeAll@PEAVGamingOverlayExperienceManager@@_K@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVGamingOverlayExperienceManager@@_K@Z @ 0x180249714 (--$InvokeAll@PEAVGamingOverlayExperienceManager@@_K@-$EventSource@U-$ITypedEventHandler@PEAUIGam.c)
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x180256AB4 (-StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?at@?$unordered_map@_KUTargetWindowContext@GamingOverlayExperienceManager@@U?$hash@_K@std@@U?$equal_to@_K@4@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@@std@@QEAAAEAUTargetWindowContext@GamingOverlayExperienceManager@@AEB_K@Z @ 0x180258B70 (-at@-$unordered_map@_KUTargetWindowContext@GamingOverlayExperienceManager@@U-$hash@_K@std@@U-$eq.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingOverlayExperienceManager::WinEventProc(
        GamingOverlayExperienceManager *this,
        HWINEVENTHOOK__ *event,
        unsigned int hwnd,
        HWND hWinEventHook,
        int event_0,
        int hwnd_0,
        unsigned int idObject,
        unsigned int idChild)
{
  HWND v8; // r14
  GamingOverlayExperienceManager *v9; // rdi
  const char *v10; // r9
  const char *v11; // r9
  char v12; // bl
  char v13; // si
  GamingOverlayExperienceManager::TargetWindowContext *v14; // rax
  char m_wasInNormalPosition; // cl
  HRESULT v16; // eax
  HRESULT v17; // eax
  unsigned __int64 _Keyval; // [rsp+30h] [rbp-78h] BYREF
  GamingOverlayExperienceManager *v20; // [rsp+38h] [rbp-70h]
  __int64 v21; // [rsp+40h] [rbp-68h]
  tagRECT windowRect; // [rsp+48h] [rbp-60h] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+58h] [rbp-50h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v21 = -2LL;
  v8 = hWinEventHook;
  v9 = this;
  v20 = this;
  if ( hwnd != 32779 )
    goto LABEL_17;
  try
  {
    memset_0(&windowPlacement, 0, sizeof(windowPlacement));
    windowPlacement.length = 44;
    if ( !GetWindowPlacement(v8, &windowPlacement) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        0x44Du,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v10);
    *(_QWORD *)&windowRect.left = 0LL;
    *(_QWORD *)&windowRect.right = 0LL;
    if ( !GetWindowRect(v8, &windowRect) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        0x450u,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v11);
    if ( windowPlacement.rcNormalPosition.left == windowRect.left
      && windowPlacement.rcNormalPosition.top == windowRect.top
      && windowPlacement.rcNormalPosition.right == windowRect.right
      && windowPlacement.rcNormalPosition.bottom == windowRect.bottom )
    {
      v12 = 1;
      v13 = 1;
    }
    else
    {
      v13 = 0;
      v12 = 1;
    }
    _Keyval = (unsigned __int64)v8;
    v14 = std::unordered_map<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>::at(
            &v9->m_targetWindowContextMap,
            &_Keyval);
    m_wasInNormalPosition = v14->m_wasInNormalPosition;
    v14->m_wasInNormalPosition = v13;
    if ( v13 && v13 == m_wasInNormalPosition )
      v12 = 0;
  }
  catch ( ... )
  {
    v12 = 0;
    v9 = v20;
    v8 = hWinEventHook;
  }
  if ( v12 )
  {
LABEL_17:
    v16 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<GamingOverlayExperienceManager *,unsigned __int64>(
            &v9->m_targetWindowMovedEventSource,
            v9,
            (unsigned __int64)v8);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x466u,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v16);
    EnterCriticalSection(&v9->m_workerWindowCS.m_cs);
    if ( !Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize(&v9->m_targetWindowMovedEventSource) )
    {
      if ( v9->m_hWorkerWindowMessageThread.m_ptr )
      {
        v17 = GamingOverlayExperienceManager::StopWorkerWindowMessageThread(v9, 0);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x470u,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v17);
      }
    }
    if ( v9 != (GamingOverlayExperienceManager *)-416LL )
      LeaveCriticalSection(&v9->m_workerWindowCS.m_cs);
  }
}
