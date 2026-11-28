/*
 * XREFs of ?WinEventProc@GamingOverlayExperienceManager@@AEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180255B88
 * Callers:
 *     ?StaticWinEventProc@GamingOverlayExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180255540 (-StaticWinEventProc@GamingOverlayExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEBA_KXZ @ 0x1800AE44C (-GetSize@-$EventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@Ga_ea_1800AE44C.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$InvokeAll@PEAVGamingOverlayExperienceManager@@_K@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVGamingOverlayExperienceManager@@_K@Z @ 0x180248444 (--$InvokeAll@PEAVGamingOverlayExperienceManager@@_K@-$EventSource@U-$ITypedEventHandler@PEAUIGam.c)
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x180255894 (-StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?at@?$unordered_map@_KUTargetWindowContext@GamingOverlayExperienceManager@@U?$hash@_K@std@@U?$equal_to@_K@4@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@@std@@QEAAAEAUTargetWindowContext@GamingOverlayExperienceManager@@AEB_K@Z @ 0x180257950 (-at@-$unordered_map@_KUTargetWindowContext@GamingOverlayExperienceManager@@U-$hash@_K@std@@U-$eq.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingOverlayExperienceManager::WinEventProc(
        GamingOverlayExperienceManager *this,
        HWINEVENTHOOK a2,
        int a3,
        HWND a4,
        int a5,
        int a6,
        unsigned int a7,
        unsigned int a8)
{
  HWND v8; // r14
  GamingOverlayExperienceManager *v9; // rdi
  const char *v10; // r9
  const char *v11; // r9
  char v12; // bl
  char v13; // si
  __int64 v14; // rax
  char v15; // cl
  int v16; // eax
  int v17; // eax
  HWND v19; // [rsp+30h] [rbp-78h] BYREF
  GamingOverlayExperienceManager *v20; // [rsp+38h] [rbp-70h]
  __int64 v21; // [rsp+40h] [rbp-68h]
  tagRECT Rect; // [rsp+48h] [rbp-60h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v21 = -2LL;
  v8 = a4;
  v9 = this;
  v20 = this;
  if ( a3 != 32779 )
    goto LABEL_17;
  try
  {
    memset_0(&wndpl, 0, sizeof(wndpl));
    wndpl.length = 44;
    if ( !GetWindowPlacement(v8, &wndpl) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x450,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v10);
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    if ( !GetWindowRect(v8, &Rect) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x453,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v11);
    if ( wndpl.rcNormalPosition.left == Rect.left
      && wndpl.rcNormalPosition.top == Rect.top
      && wndpl.rcNormalPosition.right == Rect.right
      && wndpl.rcNormalPosition.bottom == Rect.bottom )
    {
      v12 = 1;
      v13 = 1;
    }
    else
    {
      v13 = 0;
      v12 = 1;
    }
    v19 = v8;
    v14 = std::unordered_map<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>::at(
            (char *)v9 + 352,
            &v19);
    v15 = *(_BYTE *)(v14 + 24);
    *(_BYTE *)(v14 + 24) = v13;
    if ( v13 && v13 == v15 )
      v12 = 0;
  }
  catch ( ... )
  {
    v12 = 0;
    v9 = v20;
    v8 = a4;
  }
  if ( v12 )
  {
LABEL_17:
    v16 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<GamingOverlayExperienceManager *,unsigned __int64>(
            (RTL_SRWLOCK *)v9 + 40,
            (__int64)v9,
            (__int64)v8);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x469,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v9 + 416));
    if ( !Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize((RTL_SRWLOCK *)v9 + 40) )
    {
      if ( *((_QWORD *)v9 + 43) )
      {
        v17 = GamingOverlayExperienceManager::StopWorkerWindowMessageThread(v9, 0);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x473,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)(unsigned int)v17);
      }
    }
    if ( v9 != (GamingOverlayExperienceManager *)-416LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v9 + 416));
  }
}
