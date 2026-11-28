/*
 * XREFs of ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x180334174
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18033A140 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316C30 (--1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180317480 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StartActivity@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x18031E0FC (-StartActivity@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x180321CB4 (-Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_MoveFocusToLastActiveWindow(NotesManager *this, __int64 a2, bool a3)
{
  HWND My_val; // rax
  unsigned int LastError; // edi
  HWND v6; // rtt
  HWND__ *v7; // rbx
  const char *v8; // r9
  unsigned int v9; // ebx
  unsigned __int64 v10; // rcx
  __int64 v11; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  const char *v14; // r9
  HWND__ *hwnd; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE viewToFocus[24]; // [rsp+30h] [rbp-D8h] OVERLAPPED BYREF
  CAutoSRWSharedLock readLock; // [rsp+48h] [rbp-C0h]
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  readLock._psrwLock = (CSRWLock *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "MoveFocusToLastActiveWindow",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::MoveFocusToLastActiveWindow::`vftable';
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow::StartActivity((NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&activity.m_callbackHolder);
  _m_prefetchw(&this->m_lastActiveNoteWindow);
  My_val = (HWND)this->m_lastActiveNoteWindow._My_val;
  LastError = 0;
  do
  {
    v6 = My_val;
    My_val = (HWND)_InterlockedCompareExchange64(
                     (volatile signed __int64 *)&this->m_lastActiveNoteWindow,
                     (signed __int64)My_val,
                     (signed __int64)My_val);
  }
  while ( v6 != My_val );
  v7 = My_val;
  if ( My_val && IsWindow(My_val) && (HWND__ *)GetWindowLongPtrW(v7, -8) == this->m_hMainWnd )
  {
    if ( SetForegroundWindow(v7) )
      NotesManagerTraceLogging::MoveFocusToLastActiveWindow::Stop(
        (NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&activity.m_callbackHolder,
        v7);
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x1755u,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v8);
    v9 = LastError;
    goto LABEL_27;
  }
  *(_OWORD *)&viewToFocus[8] = 0LL;
  activity.__vftable = (NotesManagerTraceLogging::MoveFocusToLastActiveWindow_vtbl *)&this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  v10 = this->m_viewInfos._Mylast - this->m_viewInfos._Myfirst;
  if ( v10 < 2 )
  {
    if ( this != (NotesManager *)-344LL )
      ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    v9 = 0;
    goto LABEL_25;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(
    (std::shared_ptr<NotesManager::ViewInfo> *)&viewToFocus[8],
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&this->m_viewInfos._Myfirst[v10 - 1]);
  if ( this != (NotesManager *)-344LL )
    ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  hwnd = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)&viewToFocus[8] + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hwnd);
  v12 = (*(__int64 (__fastcall **)(__int64, HWND__ **))(*(_QWORD *)v11 + 32LL))(v11, &hwnd);
  v9 = v12;
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(HWND__ *, _BYTE *))(*(_QWORD *)hwnd + 24LL))(hwnd, viewToFocus);
    v9 = v12;
    if ( v12 >= 0 )
    {
      if ( SetForegroundWindow(*(HWND *)viewToFocus) )
      {
        NotesManagerTraceLogging::MoveFocusToLastActiveWindow::Stop(
          (NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&activity.m_callbackHolder,
          *(HWND__ **)viewToFocus);
        v9 = 0;
      }
      else
      {
        v9 = wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x1768u,
               "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               v14);
      }
      goto LABEL_24;
    }
    v13 = 5990;
  }
  else
  {
    v13 = 5987;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v12);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hwnd);
LABEL_25:
  if ( *(_QWORD *)&viewToFocus[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewToFocus[16]);
LABEL_27:
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow::~MoveFocusToLastActiveWindow((NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&activity.m_callbackHolder);
  return v9;
}
