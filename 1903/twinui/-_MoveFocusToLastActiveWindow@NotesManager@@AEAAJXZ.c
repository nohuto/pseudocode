/*
 * XREFs of ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x1802FE8F0
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180304A40 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C8BE8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDEA8 (--1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E6124 (-StartActivity@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1802EA600 (-Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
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
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rbx
  HRESULT v13; // eax
  unsigned int v14; // edx
  const char *v15; // r9
  HWND__ *hwnd; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE viewToFocus[24]; // [rsp+30h] [rbp-D8h] OVERLAPPED BYREF
  CAutoSRWSharedLock readLock; // [rsp+48h] [rbp-C0h]
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  readLock._psrwLock = (CSRWLock *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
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
                    0x18EEu,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v8);
    v9 = LastError;
    goto LABEL_27;
  }
  *(_OWORD *)&viewToFocus[8] = 0LL;
  activity.__vftable = (NotesManagerTraceLogging::MoveFocusToLastActiveWindow_vtbl *)&this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Myfirst = this->m_viewInfos._Myfirst;
  v11 = this->m_viewInfos._Mylast - Myfirst;
  if ( v11 < 2 )
  {
    if ( this != (NotesManager *)-344LL )
      ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    v9 = 0;
    goto LABEL_25;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(
    (std::shared_ptr<NotesManager::ViewInfo> *)&viewToFocus[8],
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&Myfirst[v11 - 1]);
  if ( this != (NotesManager *)-344LL )
    ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  hwnd = 0LL;
  v12 = *(_QWORD *)(*(_QWORD *)&viewToFocus[8] + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hwnd);
  v13 = (*(__int64 (__fastcall **)(__int64, HWND__ **))(*(_QWORD *)v12 + 32LL))(v12, &hwnd);
  v9 = v13;
  if ( v13 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(HWND__ *, _BYTE *))(*(_QWORD *)hwnd + 24LL))(hwnd, viewToFocus);
    v9 = v13;
    if ( v13 >= 0 )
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
               0x1901u,
               "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               v15);
      }
      goto LABEL_24;
    }
    v14 = 6399;
  }
  else
  {
    v14 = 6396;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v13);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hwnd);
LABEL_25:
  if ( *(_QWORD *)&viewToFocus[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewToFocus[16]);
LABEL_27:
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow::~MoveFocusToLastActiveWindow((NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&activity.m_callbackHolder);
  return v9;
}
