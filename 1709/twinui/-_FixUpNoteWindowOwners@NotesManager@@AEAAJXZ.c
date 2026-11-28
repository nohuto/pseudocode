/*
 * XREFs of ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x180330C3C
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x18031AAE0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803169A8 (--1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803176CC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _lambda_47111a20c9836ba7ba6eba484088e0e4_::operator() @ 0x1803179BC (_lambda_47111a20c9836ba7ba6eba484088e0e4_--operator().c)
 *     ?StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ @ 0x18031D4AC (-StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXH@Z @ 0x180320BC0 (-Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z @ 0x180331CC0 (-_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z.c)
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x180335DD4 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall NotesManager::_FixUpNoteWindowOwners(NotesManager *this, __int64 a2, bool a3)
{
  HWND__ *m_hMainWnd; // rcx
  unsigned int v5; // ebx
  std::pair<HWND__ *,HWND__ *> *Myend; // r12
  __int64 v8; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v9; // r9
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  std::pair<HWND__ *,HWND__ *> *v12; // rsi
  HRESULT HWNDsFromViewInfo; // eax
  unsigned __int64 v14; // rdx
  unsigned int v15; // r15d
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
  NotesManager::_FixUpNoteWindowOwners::__l16::<lambda_47111a20c9836ba7ba6eba484088e0e4> GatherImeWindowsFunc; // [rsp+B8h] [rbp-1A0h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-188h]
  NotesManagerTraceLogging::FixUpNoteWindowOwners activity; // [rsp+E0h] [rbp-178h] BYREF
  void *retaddr; // [rsp+258h] [rbp+0h]

  v47 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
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
      0x1692u,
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
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x16A8u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        HWNDsFromViewInfo);
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&viewInfos);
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
    if ( v12 )
    {
      v12->first = coreWnd;
      v12->second = frameWnd;
    }
    windowPairs._Mylast = ++v12;
    ++Myfirst;
  }
  memset(&imeWindows, 0, sizeof(imeWindows));
  GatherImeWindowsFunc.__this = this;
  GatherImeWindowsFunc.band = &band;
  GatherImeWindowsFunc.imeWindows = &imeWindows;
  v17 = lambda_47111a20c9836ba7ba6eba484088e0e4_::operator()((__int64)&GatherImeWindowsFunc, 3u);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x16D2u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v17);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&imeWindows);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&viewInfos);
    if ( !windowPairs._Myfirst )
    {
LABEL_28:
      NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners(&activity);
      return v18;
    }
    v19 = windowPairs._Myfirst;
    v41 = windowPairs._Myfirst;
    while ( v19 != v12 )
      v41 = ++v19;
LABEL_27:
    operator delete(windowPairs._Myfirst);
    memset(&windowPairs, 0, sizeof(windowPairs));
    goto LABEL_28;
  }
  v20 = lambda_47111a20c9836ba7ba6eba484088e0e4_::operator()((__int64)&GatherImeWindowsFunc, 2u);
  v18 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x16D4u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v20);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&imeWindows);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&viewInfos);
    if ( !windowPairs._Myfirst )
      goto LABEL_28;
    v21 = windowPairs._Myfirst;
    v42 = windowPairs._Myfirst;
    while ( v21 != v12 )
      v42 = ++v21;
    goto LABEL_27;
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
                0x16EAu,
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
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&viewInfos);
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
