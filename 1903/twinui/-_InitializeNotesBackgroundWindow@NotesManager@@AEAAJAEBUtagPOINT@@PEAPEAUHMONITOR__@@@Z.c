/*
 * XREFs of ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802FE680
 * Callers:
 *     ?_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1803020C0 (-_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000B134 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDE04 (--1InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::IsHighContrastEnabled @ 0x1802E1D04 (_anonymous_namespace_--IsHighContrastEnabled.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x1802E1EA4 (_anonymous_namespace_--IsTransparencyEnabled.c)
 *     ?StartActivity@InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E5E5C (-StartActivity@InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802FC4EC (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_RegisterWindowClasses@NotesManager@@AEAAJXZ @ 0x180300368 (-_RegisterWindowClasses@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_InitializeNotesBackgroundWindow(
        NotesManager *this,
        const tagPOINT *ptReference,
        HMONITOR__ **hMonitor)
{
  NotesManager *v6; // rcx
  HRESULT MonitorForAllStickies; // eax
  unsigned int LastError; // ebx
  unsigned int v9; // edx
  char v10; // di
  const char *v11; // r9
  HMONITOR v12; // rbx
  unsigned int v13; // edx
  HWND__ *WindowInBand; // rax
  char IsTransparencyEnabled; // bl
  bool IsHighContrastEnabled; // al
  HRESULT v17; // edx
  const char *v18; // r9
  HMONITOR v20; // [rsp+78h] [rbp-90h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-88h] BYREF
  NotesManagerTraceLogging::InitializeNotesBackgroundWindow activity; // [rsp+B0h] [rbp-58h] BYREF
  void *retaddr; // [rsp+230h] [rbp+128h]

  *(_QWORD *)&mi.cbSize = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "InitializeNotesBackgroundWindow",
    (bool)hMonitor);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::InitializeNotesBackgroundWindow::`vftable';
  NotesManagerTraceLogging::InitializeNotesBackgroundWindow::StartActivity((NotesManagerTraceLogging::InitializeNotesBackgroundWindow *)&activity.m_callbackHolder);
  MonitorForAllStickies = NotesManager::_RegisterWindowClasses(v6);
  LastError = MonitorForAllStickies;
  if ( MonitorForAllStickies < 0 )
  {
    v9 = 4531;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      MonitorForAllStickies);
    goto LABEL_22;
  }
  v10 = 1;
  if ( (unsigned int)NotesManager::_GetViewCount(this) <= 1 )
    goto LABEL_8;
  MonitorForAllStickies = NotesManager::_GetMonitorForAllStickies(this, &v20);
  LastError = MonitorForAllStickies;
  if ( MonitorForAllStickies < 0 )
  {
    v9 = 4542;
    goto LABEL_6;
  }
  v12 = v20;
  if ( !v20 )
LABEL_8:
    v12 = MonitorFromPoint(*ptReference, 2u);
  *hMonitor = v12;
  if ( !v12 )
  {
    v13 = 4550;
LABEL_15:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v13,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v11);
    goto LABEL_22;
  }
  mi.rcMonitor.top = 40;
  memset_0(&mi.rcMonitor.right, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v12, (LPMONITORINFO)&mi.rcMonitor.top) )
  {
    v13 = 4553;
    goto LABEL_15;
  }
  WindowInBand = (HWND__ *)CreateWindowInBandEx(
                             134742144LL,
                             L"StickyNotesBackgroundWindow",
                             0LL,
                             2348810240LL,
                             mi.rcMonitor.right,
                             mi.rcMonitor.bottom,
                             mi.rcWork.left - mi.rcMonitor.right,
                             mi.rcWork.top - mi.rcMonitor.bottom,
                             0LL,
                             0LL,
                             &CLSID_OpenControlPanel,
                             this,
                             13,
                             1);
  this->m_notesBackgroundHwnd = WindowInBand;
  if ( !WindowInBand )
  {
    v13 = 4573;
    goto LABEL_15;
  }
  IsTransparencyEnabled = anonymous_namespace_::IsTransparencyEnabled();
  IsHighContrastEnabled = anonymous_namespace_::IsHighContrastEnabled();
  if ( !IsTransparencyEnabled || IsHighContrastEnabled )
    v10 = 0;
  if ( !SetLayeredWindowAttributes(this->m_notesBackgroundHwnd, 0, v10 != 0 ? -52 : -1, 2u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x11E3u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v18);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    v17);
  LastError = 0;
LABEL_22:
  NotesManagerTraceLogging::InitializeNotesBackgroundWindow::~InitializeNotesBackgroundWindow((NotesManagerTraceLogging::InitializeNotesBackgroundWindow *)&activity.m_callbackHolder);
  return LastError;
}
