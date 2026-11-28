/*
 * XREFs of ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FB74C
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802E17B0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C8BE8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1FocusOnNextView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDBF4 (--1FocusOnNextView@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E5320 (-StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1802E9620 (-Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_FocusOnNextView(
        NotesManager *this,
        const std::shared_ptr<NotesManager::ViewInfo> *viewInfoPtr,
        bool a3)
{
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rax
  unsigned __int64 v6; // rcx
  unsigned int LastError; // ebx
  unsigned __int64 v8; // r8
  NotesManager::ViewInfo **p_Ptr; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  HRESULT v12; // eax
  unsigned int v13; // edx
  const char *v14; // r9
  HWND__ *frameHwnd; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE viewForFocus[24]; // [rsp+30h] [rbp-D8h] OVERLAPPED BYREF
  CAutoSRWSharedLock readLock; // [rsp+48h] [rbp-C0h]
  NotesManagerTraceLogging::FocusOnNextView activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  readLock._psrwLock = (CSRWLock *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "FocusOnNextView",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::FocusOnNextView::`vftable';
  NotesManagerTraceLogging::FocusOnNextView::StartActivity((NotesManagerTraceLogging::FocusOnNextView *)&activity.m_callbackHolder);
  *(_OWORD *)&viewForFocus[8] = 0LL;
  activity.__vftable = (NotesManagerTraceLogging::FocusOnNextView_vtbl *)&this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Myfirst = this->m_viewInfos._Myfirst;
  v6 = this->m_viewInfos._Mylast - Myfirst;
  if ( v6 > 2 )
  {
    v8 = 1LL;
    p_Ptr = &Myfirst[1]._Ptr;
    v10 = 1LL;
    while ( viewInfoPtr->_Ptr != *p_Ptr )
    {
      ++v8;
      p_Ptr += 2;
      if ( v8 >= v6 )
        goto LABEL_13;
    }
    if ( v8 != v6 - 1 )
      v10 = v8 + 1;
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      (std::shared_ptr<NotesManager::ViewInfo> *)&viewForFocus[8],
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&this->m_viewInfos._Myfirst[v10]);
LABEL_13:
    if ( this != (NotesManager *)-344LL )
      ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    if ( !*(_QWORD *)&viewForFocus[8] )
    {
      LastError = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x18D6u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147418113);
      goto LABEL_26;
    }
    frameHwnd = 0LL;
    v11 = *(_QWORD *)(*(_QWORD *)&viewForFocus[8] + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frameHwnd);
    v12 = (*(__int64 (__fastcall **)(__int64, HWND__ **))(*(_QWORD *)v11 + 32LL))(v11, &frameHwnd);
    LastError = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(HWND__ *, _BYTE *))(*(_QWORD *)frameHwnd + 24LL))(frameHwnd, viewForFocus);
      LastError = v12;
      if ( v12 >= 0 )
      {
        if ( SetForegroundWindow(*(HWND *)viewForFocus) )
        {
          NotesManagerTraceLogging::FocusOnNextView::Stop(
            (NotesManagerTraceLogging::FocusOnNextView *)&activity.m_callbackHolder,
            *(HWND__ **)viewForFocus);
          LastError = 0;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        0x18DEu,
                        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        v14);
        }
        goto LABEL_25;
      }
      v13 = 6365;
    }
    else
    {
      v13 = 6362;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v12);
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frameHwnd);
    goto LABEL_26;
  }
  NotesManagerTraceLogging::FocusOnNextView::Stop(
    (NotesManagerTraceLogging::FocusOnNextView *)&activity.m_callbackHolder,
    0LL);
  if ( this != (NotesManager *)-344LL )
    ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  LastError = 0;
LABEL_26:
  if ( *(_QWORD *)&viewForFocus[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewForFocus[16]);
  NotesManagerTraceLogging::FocusOnNextView::~FocusOnNextView((NotesManagerTraceLogging::FocusOnNextView *)&activity.m_callbackHolder);
  return LastError;
}
