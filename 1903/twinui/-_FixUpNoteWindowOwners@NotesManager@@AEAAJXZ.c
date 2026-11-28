/*
 * XREFs of ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802FB1A0
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802E26F0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180132B70 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x18019F6F8 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 *     ??1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDBC8 (--1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DEA18 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _lambda_ed95defc2d2a137cc11a14845db500d7_::operator() @ 0x1802DF404 (_lambda_ed95defc2d2a137cc11a14845db500d7_--operator().c)
 *     ?StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E523C (-StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802E9314 (-Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z @ 0x1802FC29C (-_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall NotesManager::_FixUpNoteWindowOwners(NotesManager *this, __int64 a2, bool a3)
{
  HWND__ *m_hMainWnd; // rcx
  unsigned int v5; // ebx
  std::pair<HWND__ *,HWND__ *> *Myend; // r15
  __int64 v8; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v9; // r9
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  std::pair<HWND__ *,HWND__ *> *v12; // rsi
  HRESULT HWNDsFromViewInfo; // eax
  unsigned __int64 v14; // rdx
  unsigned int v15; // r12d
  std::pair<HWND__ *,HWND__ *> *v16; // rax
  HRESULT v17; // eax
  unsigned int v18; // ebx
  std::pair<HWND__ *,HWND__ *> *v19; // rax
  HRESULT v20; // eax
  std::pair<HWND__ *,HWND__ *> *v21; // rax
  int v22; // r15d
  HWND__ **v23; // rbx
  HWND__ **v24; // rdi
  std::pair<HWND__ *,HWND__ *> *v25; // r12
  HWND v26; // r13
  LONG_PTR WindowLongPtrW; // rax
  std::pair<HWND__ *,HWND__ *> *v28; // r14
  const char *v29; // r9
  std::pair<HWND__ *,HWND__ *> *i; // rax
  std::vector<std::pair<HWND__ *,HWND__ *>> windowPairs; // [rsp+20h] [rbp-238h] BYREF
  HWND__ *coreWnd; // [rsp+38h] [rbp-220h] BYREF
  ZBID band; // [rsp+40h] [rbp-218h] BYREF
  int nWindowsFixed; // [rsp+44h] [rbp-214h]
  HWND__ *frameWnd; // [rsp+48h] [rbp-210h] BYREF
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> viewInfos; // [rsp+50h] [rbp-208h] BYREF
  std::vector<HWND__ *> imeWindows; // [rsp+68h] [rbp-1F0h] BYREF
  std::pair<HWND__ *,HWND__ *> *v39; // [rsp+80h] [rbp-1D8h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > v40; // [rsp+88h] [rbp-1D0h]
  std::pair<HWND__ *,HWND__ *> *v41; // [rsp+90h] [rbp-1C8h]
  std::pair<HWND__ *,HWND__ *> *v42; // [rsp+98h] [rbp-1C0h]
  std::pair<HWND__ *,HWND__ *> *v43; // [rsp+A0h] [rbp-1B8h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<HWND__ *> > > v44; // [rsp+A8h] [rbp-1B0h]
  std::pair<HWND__ *,HWND__ *> *v45; // [rsp+B0h] [rbp-1A8h]
  NotesManager::_FixUpNoteWindowOwners::__l16::<lambda_ed95defc2d2a137cc11a14845db500d7> GatherImeWindowsFunc; // [rsp+B8h] [rbp-1A0h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-188h]
  NotesManagerTraceLogging::FixUpNoteWindowOwners activity; // [rsp+E0h] [rbp-178h] BYREF
  void *retaddr; // [rsp+258h] [rbp+0h]

  v47 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "FixUpNoteWindowOwners",
    a3);
  activity.__vftable = (NotesManagerTraceLogging::FixUpNoteWindowOwners_vtbl *)NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
  NotesManagerTraceLogging::FixUpNoteWindowOwners::StartActivity(&activity);
  m_hMainWnd = this->m_hMainWnd;
  if ( !m_hMainWnd )
  {
    v5 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x182Bu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
LABEL_5:
    NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners(&activity);
    return v5;
  }
  if ( !(unsigned int)GetWindowBand(m_hMainWnd, &band) )
  {
    v5 = -2147467259;
    goto LABEL_5;
  }
  memset(&windowPairs, 0, sizeof(windowPairs));
  Myend = 0LL;
  memset(&viewInfos, 0, sizeof(viewInfos));
  frameWnd = (HWND__ *)&this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&viewInfos, &this->m_viewInfos, v8, v9);
  if ( this != (NotesManager *)-344LL )
    ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Myfirst = viewInfos._Myfirst;
  Mylast = viewInfos._Mylast;
  v12 = windowPairs._Mylast;
  while ( 1 )
  {
    v40._Ptr = Myfirst;
    if ( Myfirst == Mylast )
      break;
    frameWnd = 0LL;
    coreWnd = 0LL;
    HWNDsFromViewInfo = NotesManager::_GetHWNDsFromViewInfo(Myfirst->_Ptr, &frameWnd, &coreWnd);
    v15 = HWNDsFromViewInfo;
    if ( HWNDsFromViewInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1841u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        HWNDsFromViewInfo);
      std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>(&viewInfos);
      if ( windowPairs._Myfirst )
      {
        v16 = windowPairs._Myfirst;
        v39 = windowPairs._Myfirst;
        while ( v16 != v12 )
          v39 = ++v16;
        operator delete(windowPairs._Myfirst);
        memset(&windowPairs, 0, sizeof(windowPairs));
      }
      NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners(&activity);
      return v15;
    }
    if ( v12 == Myend )
    {
      std::vector<Geometry::CRect>::_Reserve(&windowPairs, v14);
      Myend = windowPairs._Myend;
      v12 = windowPairs._Mylast;
    }
    v12->first = coreWnd;
    v12->second = frameWnd;
    windowPairs._Mylast = ++v12;
    ++Myfirst;
  }
  memset(&imeWindows, 0, sizeof(imeWindows));
  GatherImeWindowsFunc.__this = this;
  GatherImeWindowsFunc.band = &band;
  GatherImeWindowsFunc.imeWindows = &imeWindows;
  v17 = lambda_ed95defc2d2a137cc11a14845db500d7_::operator()((__int64)&GatherImeWindowsFunc, 3u);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x186Bu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v17);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&imeWindows);
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>(&viewInfos);
    if ( !windowPairs._Myfirst )
    {
LABEL_26:
      NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners(&activity);
      return v18;
    }
    v19 = windowPairs._Myfirst;
    v41 = windowPairs._Myfirst;
    while ( v19 != v12 )
      v41 = ++v19;
LABEL_25:
    operator delete(windowPairs._Myfirst);
    memset(&windowPairs, 0, sizeof(windowPairs));
    goto LABEL_26;
  }
  v20 = lambda_ed95defc2d2a137cc11a14845db500d7_::operator()((__int64)&GatherImeWindowsFunc, 2u);
  v18 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x186Du,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v20);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&imeWindows);
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>(&viewInfos);
    if ( !windowPairs._Myfirst )
      goto LABEL_26;
    v21 = windowPairs._Myfirst;
    v42 = windowPairs._Myfirst;
    while ( v21 != v12 )
      v42 = ++v21;
    goto LABEL_25;
  }
  v22 = 0;
  nWindowsFixed = 0;
  v23 = imeWindows._Myfirst;
  v24 = imeWindows._Mylast;
  v25 = windowPairs._Myfirst;
  while ( 1 )
  {
    v44._Ptr = v23;
    if ( v23 == v24 )
      break;
    v26 = *v23;
    WindowLongPtrW = GetWindowLongPtrW(*v23, -8);
    if ( WindowLongPtrW )
    {
      v28 = v25;
      v43 = v25;
      while ( v28 != v12 )
      {
        if ( v28->first == (HWND__ *)WindowLongPtrW )
        {
          if ( v28 != v12 )
          {
            SetLastError(0);
            if ( !SetWindowLongPtrW(v26, -8, (LONG_PTR)v28->second) && GetLastError() )
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                0x1883u,
                "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                v29);
            nWindowsFixed = ++v22;
          }
          break;
        }
        v43 = ++v28;
      }
    }
    ++v23;
  }
  NotesManagerTraceLogging::FixUpNoteWindowOwners::Stop(&activity, v22);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&imeWindows);
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>(&viewInfos);
  if ( v25 )
  {
    for ( i = v25; ; ++i )
    {
      v45 = i;
      if ( i == v12 )
        break;
    }
    operator delete(v25);
    memset(&windowPairs, 0, sizeof(windowPairs));
  }
  NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners(&activity);
  return 0LL;
}
