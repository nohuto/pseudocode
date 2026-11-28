/*
 * XREFs of ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x180336270
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x18031C5D0 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 *     ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x18031C690 (-SetFocusToPreviousView@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___ @ 0x180316214 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_NotesMana.c)
 *     ??1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ @ 0x180317070 (--1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180317480 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x18031EAC4 (-StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_NPEAUHWND__@@@Z @ 0x180322F5C (-Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_NPEAUHWND__@@@Z.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x180334AB0 (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_SetFocusToAnotherView(NotesManager *this, bool focusOnNext, bool a3)
{
  bool m_inPenWorkspace; // r15
  CSRWLock *p_m_viewInfosLock; // rbx
  unsigned int LastError; // edi
  HWND ForegroundWindow; // rax
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rdx
  const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v10; // rdx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rax
  __int64 v12; // rcx
  std::shared_ptr<NotesManager::ViewInfo> *v13; // rdx
  int v14; // eax
  bool v15; // r8
  __int64 v16; // rsi
  __int64 v17; // rbx
  HRESULT v18; // eax
  unsigned int v19; // edx
  const char *v20; // r9
  _BYTE viewForFocus[24]; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  HWND__ *frameHwnd; // [rsp+40h] [rbp-C8h] BYREF
  HWND__ *v24; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+58h] [rbp-B0h] BYREF
  CAutoSRWSharedLock readLock; // [rsp+68h] [rbp-A0h]
  CSRWLock *v27; // [rsp+70h] [rbp-98h]
  _BYTE v28[24]; // [rsp+78h] [rbp-90h] OVERLAPPED BYREF
  void *retaddr; // [rsp+200h] [rbp+F8h]

  readLock._psrwLock = (CSRWLock *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&v28[16],
    "SetFocusToAnotherView",
    a3);
  *(_QWORD *)&v28[16] = NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  NotesManagerTraceLogging::SetFocusToAnotherView::StartActivity(
    (NotesManagerTraceLogging::SetFocusToAnotherView *)&v28[16],
    focusOnNext);
  m_inPenWorkspace = 0;
  *(_OWORD *)&viewForFocus[8] = 0LL;
  p_m_viewInfosLock = &this->m_viewInfosLock;
  v27 = &this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  if ( (unsigned __int64)(this->m_viewInfos._Mylast - this->m_viewInfos._Myfirst) >= 2 )
  {
    ForegroundWindow = GetForegroundWindow();
    Myfirst = this->m_viewInfos._Myfirst;
    if ( !ForegroundWindow )
    {
      v10 = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)((char *)&Myfirst[-1]
                                                                              + (((char *)this->m_viewInfos._Mylast
                                                                                - (char *)Myfirst) & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_17:
      std::shared_ptr<NotesManager::ViewInfo>::operator=(
        (std::shared_ptr<NotesManager::ViewInfo> *)&viewForFocus[8],
        v10);
      v16 = *(_QWORD *)&viewForFocus[8];
LABEL_18:
      if ( this != (NotesManager *)-344LL )
        ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
      if ( m_inPenWorkspace )
      {
        *(_DWORD *)&viewForFocus[4] = 0;
        if ( !(unsigned int)NotesManager::_NotifyRequestFocusChange(this, (int *)&viewForFocus[4], v15) )
        {
          if ( *(_DWORD *)&viewForFocus[4] )
          {
            NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
              (NotesManagerTraceLogging::SetFocusToAnotherView *)&v28[16],
              1,
              0LL);
            LastError = 0;
            goto LABEL_33;
          }
        }
      }
      frameHwnd = 0LL;
      v17 = *(_QWORD *)(v16 + 32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frameHwnd);
      v18 = (*(__int64 (__fastcall **)(__int64, HWND__ **))(*(_QWORD *)v17 + 32LL))(v17, &frameHwnd);
      LastError = v18;
      if ( v18 >= 0 )
      {
        v18 = (*(__int64 (__fastcall **)(HWND__ *, HWND__ **))(*(_QWORD *)frameHwnd + 24LL))(frameHwnd, &v24);
        LastError = v18;
        if ( v18 >= 0 )
        {
          _InterlockedExchange((volatile __int32 *)(v16 + 16), 1);
          if ( SetForegroundWindow(v24) )
          {
            NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
              (NotesManagerTraceLogging::SetFocusToAnotherView *)&v28[16],
              0,
              v24);
            LastError = 0;
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          0x92Bu,
                          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                          v20);
          }
          goto LABEL_32;
        }
        v19 = 2344;
      }
      else
      {
        v19 = 2341;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v19,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v18);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frameHwnd);
      goto LABEL_33;
    }
    *(_DWORD *)viewForFocus = 0;
    *(_QWORD *)&v25 = ForegroundWindow;
    *((_QWORD *)&v25 + 1) = viewForFocus;
    *(_OWORD *)v28 = v25;
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___(
      (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *)&v25,
      (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > >)&Myfirst[1],
      (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > >)this->m_viewInfos._Mylast,
      (NotesManager::_SetFocusToAnotherView::__l16::<lambda_8475d1d852b578ba6baa2d74cdefacd9> *)v28);
    Mylast = this->m_viewInfos._Mylast;
    if ( (std::shared_ptr<NotesManager::ViewInfo> *)v25 == Mylast )
    {
LABEL_16:
      v10 = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&this->m_viewInfos._Myfirst[1];
      goto LABEL_17;
    }
    v12 = Mylast - this->m_viewInfos._Myfirst;
    if ( focusOnNext )
    {
      if ( *(_DWORD *)viewForFocus == (_DWORD)v12 - 1 )
      {
        m_inPenWorkspace = this->m_inPenWorkspace;
        v13 = this->m_viewInfos._Myfirst + 1;
        goto LABEL_15;
      }
      v14 = *(_DWORD *)viewForFocus + 1;
    }
    else
    {
      if ( *(_DWORD *)viewForFocus == 1 )
      {
        m_inPenWorkspace = this->m_inPenWorkspace;
        v13 = &this->m_viewInfos._Myfirst[v12 - 1];
        goto LABEL_15;
      }
      v14 = *(_DWORD *)viewForFocus - 1;
    }
    v13 = &this->m_viewInfos._Myfirst[v14];
LABEL_15:
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      (std::shared_ptr<NotesManager::ViewInfo> *)&viewForFocus[8],
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)v13);
    v16 = *(_QWORD *)&viewForFocus[8];
    if ( *(_QWORD *)&viewForFocus[8] )
      goto LABEL_18;
    goto LABEL_16;
  }
  LastError = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x8DFu,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    -2147467259);
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
LABEL_33:
  if ( *(_QWORD *)&viewForFocus[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewForFocus[16]);
  NotesManagerTraceLogging::SetFocusToAnotherView::~SetFocusToAnotherView((NotesManagerTraceLogging::SetFocusToAnotherView *)&v28[16]);
  return LastError;
}
