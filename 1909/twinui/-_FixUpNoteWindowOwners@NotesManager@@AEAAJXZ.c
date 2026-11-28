/*
 * XREFs of ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802FA1FC
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802E1740 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18008C810 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180133A80 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x18019DFD8 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 *     ??1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DCBD8 (--1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DDA28 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _lambda_ed95defc2d2a137cc11a14845db500d7_::operator() @ 0x1802DE414 (_lambda_ed95defc2d2a137cc11a14845db500d7_--operator().c)
 *     ?StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E429C (-StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802E8374 (-Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z @ 0x1802FB2F8 (-_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall NotesManager::_FixUpNoteWindowOwners(NotesManager *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  HWND *v5; // r15
  const struct ViewInfo **v6; // rbx
  const struct ViewInfo **v7; // rdi
  HWND *v8; // rsi
  int HWNDsFromViewInfo; // eax
  unsigned int v10; // r12d
  HWND *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  HWND *v14; // rax
  int v15; // eax
  HWND *v16; // rax
  int v17; // r15d
  HWND *v18; // rbx
  HWND *v19; // rdi
  HWND *v20; // r12
  HWND v21; // r13
  LONG_PTR WindowLongPtrW; // rax
  HWND *v23; // r14
  const char *v24; // r9
  HWND *i; // rax
  int v27[4]; // [rsp+20h] [rbp-238h] BYREF
  HWND *v28; // [rsp+30h] [rbp-228h]
  HWND v29; // [rsp+38h] [rbp-220h] BYREF
  _BYTE v30[4]; // [rsp+40h] [rbp-218h] BYREF
  int v31; // [rsp+44h] [rbp-214h]
  HWND v32; // [rsp+48h] [rbp-210h] BYREF
  __int128 v33; // [rsp+50h] [rbp-208h] BYREF
  __int64 v34; // [rsp+60h] [rbp-1F8h]
  __int128 v35; // [rsp+68h] [rbp-1F0h] BYREF
  __int64 v36; // [rsp+78h] [rbp-1E0h]
  HWND *v37; // [rsp+80h] [rbp-1D8h]
  const struct ViewInfo **v38; // [rsp+88h] [rbp-1D0h]
  HWND *v39; // [rsp+90h] [rbp-1C8h]
  HWND *v40; // [rsp+98h] [rbp-1C0h]
  HWND *v41; // [rsp+A0h] [rbp-1B8h]
  HWND *v42; // [rsp+A8h] [rbp-1B0h]
  HWND *v43; // [rsp+B0h] [rbp-1A8h]
  _QWORD v44[5]; // [rsp+B8h] [rbp-1A0h] BYREF
  _QWORD v45[40]; // [rsp+E0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v44[3] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v45,
    (__int64)"FixUpNoteWindowOwners");
  v45[0] = &NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
  NotesManagerTraceLogging::FixUpNoteWindowOwners::StartActivity((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v45);
  v2 = *((_QWORD *)this + 26);
  if ( !v2 )
  {
    v3 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182B,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
LABEL_5:
    NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v45);
    return v3;
  }
  if ( !(unsigned int)GetWindowBand(v2, v30) )
  {
    v3 = -2147467259;
    goto LABEL_5;
  }
  *(_OWORD *)v27 = 0LL;
  v5 = 0LL;
  v28 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v32 = (HWND)((char *)this + 344);
  AcquireSRWLockShared((PSRWLOCK)this + 43);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)&v33, (__int64 **)this + 45);
  if ( this != (NotesManager *)-344LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 43);
  v7 = (const struct ViewInfo **)*((_QWORD *)&v33 + 1);
  v6 = (const struct ViewInfo **)v33;
  v8 = *(HWND **)&v27[2];
  while ( 1 )
  {
    v38 = v6;
    if ( v6 == v7 )
      break;
    v32 = 0LL;
    v29 = 0LL;
    HWNDsFromViewInfo = NotesManager::_GetHWNDsFromViewInfo(*v6, &v32, &v29);
    v10 = HWNDsFromViewInfo;
    if ( HWNDsFromViewInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1841,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)HWNDsFromViewInfo);
      std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)&v33);
      if ( *(_QWORD *)v27 )
      {
        v11 = *(HWND **)v27;
        v37 = *(HWND **)v27;
        while ( v11 != v8 )
        {
          v11 += 2;
          v37 = v11;
        }
        operator delete(*(void **)v27);
        *(_OWORD *)v27 = 0LL;
        v28 = 0LL;
      }
      NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v45);
      return v10;
    }
    if ( v8 == v5 )
    {
      std::vector<Geometry::CRect>::_Reserve((__int64)v27);
      v5 = v28;
      v8 = *(HWND **)&v27[2];
    }
    *v8 = v29;
    v8[1] = v32;
    v8 += 2;
    *(_QWORD *)&v27[2] = v8;
    v6 += 2;
  }
  v35 = 0LL;
  v36 = 0LL;
  v44[0] = this;
  v44[1] = v30;
  v44[2] = &v35;
  v12 = lambda_ed95defc2d2a137cc11a14845db500d7_::operator()((__int64)v44, 3u);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186B,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v12);
    std::vector<HWND__ *>::_Tidy((__int64)&v35);
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)&v33);
    if ( !*(_QWORD *)v27 )
    {
LABEL_26:
      NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v45);
      return v13;
    }
    v14 = *(HWND **)v27;
    v39 = *(HWND **)v27;
    while ( v14 != v8 )
    {
      v14 += 2;
      v39 = v14;
    }
LABEL_25:
    operator delete(*(void **)v27);
    *(_OWORD *)v27 = 0LL;
    v28 = 0LL;
    goto LABEL_26;
  }
  v15 = lambda_ed95defc2d2a137cc11a14845db500d7_::operator()((__int64)v44, 2u);
  v13 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186D,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v15);
    std::vector<HWND__ *>::_Tidy((__int64)&v35);
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)&v33);
    if ( !*(_QWORD *)v27 )
      goto LABEL_26;
    v16 = *(HWND **)v27;
    v40 = *(HWND **)v27;
    while ( v16 != v8 )
    {
      v16 += 2;
      v40 = v16;
    }
    goto LABEL_25;
  }
  v17 = 0;
  v31 = 0;
  v19 = (HWND *)*((_QWORD *)&v35 + 1);
  v18 = (HWND *)v35;
  v20 = *(HWND **)v27;
  while ( 1 )
  {
    v42 = v18;
    if ( v18 == v19 )
      break;
    v21 = *v18;
    WindowLongPtrW = GetWindowLongPtrW(*v18, -8);
    if ( WindowLongPtrW )
    {
      v23 = v20;
      v41 = v20;
      while ( v23 != v8 )
      {
        if ( *v23 == (HWND)WindowLongPtrW )
        {
          if ( v23 != v8 )
          {
            SetLastError(0);
            if ( !SetWindowLongPtrW(v21, -8, (LONG_PTR)v23[1]) && GetLastError() )
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x1883,
                (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                v24);
            v31 = ++v17;
          }
          break;
        }
        v23 += 2;
        v41 = v23;
      }
    }
    ++v18;
  }
  NotesManagerTraceLogging::FixUpNoteWindowOwners::Stop((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v45, v17);
  std::vector<HWND__ *>::_Tidy((__int64)&v35);
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)&v33);
  if ( v20 )
  {
    for ( i = v20; ; i += 2 )
    {
      v43 = i;
      if ( i == v8 )
        break;
    }
    operator delete(v20);
    *(_OWORD *)v27 = 0LL;
    v28 = 0LL;
  }
  NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v45);
  return 0LL;
}
