/*
 * XREFs of ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802DE1F8
 * Callers:
 *     ?_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E1A98 (-_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000D700 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001EB30 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C00AC (--1InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::IsHighContrastEnabled @ 0x1802C3B04 (_anonymous_namespace_--IsHighContrastEnabled.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x1802C3CA4 (_anonymous_namespace_--IsTransparencyEnabled.c)
 *     ?StartActivity@InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C79F8 (-StartActivity@InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802DC01C (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_RegisterWindowClasses@NotesManager@@AEAAJXZ @ 0x1802DFDC0 (-_RegisterWindowClasses@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_InitializeNotesBackgroundWindow(
        NotesManager *this,
        const struct tagPOINT *a2,
        HMONITOR *a3)
{
  NotesManager *v6; // rcx
  int MonitorForAllStickies; // eax
  unsigned int LastError; // ebx
  __int64 v9; // rdx
  char v10; // di
  const char *v11; // r9
  HMONITOR v12; // rbx
  __int64 v13; // rdx
  __int64 WindowInBand; // rax
  char IsTransparencyEnabled; // bl
  char IsHighContrastEnabled; // al
  const char *v17; // r9
  HMONITOR hMonitor[2]; // [rsp+78h] [rbp-90h] BYREF
  tagMONITORINFO mi; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v21[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  hMonitor[1] = (HMONITOR)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"InitializeNotesBackgroundWindow");
  v21[0] = &NotesManagerTraceLogging::InitializeNotesBackgroundWindow::`vftable';
  NotesManagerTraceLogging::InitializeNotesBackgroundWindow::StartActivity((NotesManagerTraceLogging::InitializeNotesBackgroundWindow *)v21);
  MonitorForAllStickies = NotesManager::_RegisterWindowClasses(v6);
  LastError = MonitorForAllStickies;
  if ( MonitorForAllStickies < 0 )
  {
    v9 = 4146LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)MonitorForAllStickies);
    goto LABEL_22;
  }
  v10 = 1;
  if ( (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) <= 1 )
    goto LABEL_8;
  MonitorForAllStickies = NotesManager::_GetMonitorForAllStickies(this, hMonitor);
  LastError = MonitorForAllStickies;
  if ( MonitorForAllStickies < 0 )
  {
    v9 = 4157LL;
    goto LABEL_6;
  }
  v12 = hMonitor[0];
  if ( !hMonitor[0] )
LABEL_8:
    v12 = MonitorFromPoint(*a2, 2u);
  *a3 = v12;
  if ( !v12 )
  {
    v13 = 4165LL;
LABEL_15:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v13,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v11);
    goto LABEL_22;
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v12, &mi) )
  {
    v13 = 4168LL;
    goto LABEL_15;
  }
  WindowInBand = CreateWindowInBandEx(
                   134742144LL,
                   L"StickyNotesBackgroundWindow",
                   0LL,
                   2348810240LL,
                   mi.rcMonitor.left,
                   mi.rcMonitor.top,
                   mi.rcMonitor.right - mi.rcMonitor.left,
                   mi.rcMonitor.bottom - mi.rcMonitor.top,
                   0LL,
                   0LL,
                   &_ImageBase,
                   this,
                   13,
                   1);
  *((_QWORD *)this + 24) = WindowInBand;
  if ( !WindowInBand )
  {
    v13 = 4188LL;
    goto LABEL_15;
  }
  IsTransparencyEnabled = anonymous_namespace_::IsTransparencyEnabled();
  IsHighContrastEnabled = anonymous_namespace_::IsHighContrastEnabled();
  if ( !IsTransparencyEnabled || IsHighContrastEnabled )
    v10 = 0;
  if ( !SetLayeredWindowAttributes(*((HWND *)this + 24), 0, v10 != 0 ? -52 : -1, 2u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x1062,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v17);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v21);
  LastError = 0;
LABEL_22:
  NotesManagerTraceLogging::InitializeNotesBackgroundWindow::~InitializeNotesBackgroundWindow((NotesManagerTraceLogging::InitializeNotesBackgroundWindow *)v21);
  return LastError;
}
