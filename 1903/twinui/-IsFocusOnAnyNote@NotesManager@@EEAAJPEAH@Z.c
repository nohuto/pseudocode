/*
 * XREFs of ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802E1AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180132B70 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___ @ 0x1802DD348 (std--find_if_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Not.c)
 *     ??1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDE30 (--1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DEA18 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E5F40 (-StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z @ 0x1802E9FD4 (-Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall NotesManager::IsFocusOnAnyNote(
        NotesManager *this,
        std::shared_ptr<NotesManager::ViewInfo> *pValue,
        bool a3)
{
  int v5; // edi
  HWND__ *ForegroundWindow; // r15
  __int64 v7; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v8; // r9
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rbx
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > findIter; // [rsp+20h] [rbp-1A8h] BYREF
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> views; // [rsp+28h] [rbp-1A0h] BYREF
  HWND__ *currentForegroundWindow; // [rsp+40h] [rbp-188h]
  __int64 v14; // [rsp+48h] [rbp-180h]
  CAutoSRWSharedLock readLock; // [rsp+50h] [rbp-178h]
  NotesManagerTraceLogging::IsFocusOnAnyNote activity; // [rsp+60h] [rbp-168h] BYREF

  v14 = -2LL;
  findIter._Ptr = pValue;
  v5 = 0;
  if ( LOBYTE(this->m_changingFrameWrapper.ptr_) )
  {
    LODWORD(pValue->_Ptr) = 0;
    return 0LL;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "IsFocusOnAnyNote",
    a3);
  activity.__vftable = (NotesManagerTraceLogging::IsFocusOnAnyNote_vtbl *)NotesManagerTraceLogging::IsFocusOnAnyNote::`vftable';
  NotesManagerTraceLogging::IsFocusOnAnyNote::StartActivity(&activity);
  LODWORD(pValue->_Ptr) = 0;
  ForegroundWindow = GetForegroundWindow();
  currentForegroundWindow = ForegroundWindow;
  if ( !ForegroundWindow )
  {
    NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(&activity, 0LL, (int)pValue->_Ptr);
LABEL_12:
    NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote(&activity);
    return 0LL;
  }
  memset(&views, 0, sizeof(views));
  readLock._psrwLock = (CSRWLock *)&this->m_hMainWnd;
  AcquireSRWLockShared((PSRWLOCK)&this->m_hMainWnd);
  if ( (unsigned __int64)((__int64)(*(_QWORD *)&this->m_movingOutOfPenWorkspace._My_val
                                  - *(_QWORD *)&this->m_closeApplicationStarted._My_val) >> 4) >= 2 )
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(
      &views,
      (const std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&this->m_closeApplicationStarted,
      v7,
      v8);
    if ( this != (NotesManager *)-208LL )
      ReleaseSRWLockShared((PSRWLOCK)&this->m_hMainWnd);
    Mylast = views._Mylast;
    std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___(
      &findIter,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > >)&views._Myfirst[1],
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > >)views._Mylast,
      (NotesManager::IsFocusOnAnyNote::__l2::<lambda_13691b5a2b86670c626900628bbb7e07>)ForegroundWindow);
    LOBYTE(v5) = findIter._Ptr != Mylast;
    LODWORD(pValue->_Ptr) = v5;
    NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(&activity, ForegroundWindow, v5);
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>(&views);
    goto LABEL_12;
  }
  if ( this != (NotesManager *)-208LL )
    ReleaseSRWLockShared((PSRWLOCK)&this->m_hMainWnd);
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>(&views);
  NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote(&activity);
  return 0LL;
}
