/*
 * XREFs of ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x180273104
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x18025BF40 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800962CC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18023D7F4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257598 (--1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180258314 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _lambda_3c2574cc716938d20f88bb735c05d5fc_::operator() @ 0x180258754 (_lambda_3c2574cc716938d20f88bb735c05d5fc_--operator().c)
 *     ?StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ @ 0x18025EC18 (-StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXH@Z @ 0x18026262C (-Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z @ 0x180274168 (-_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z.c)
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x180278424 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall NotesManager::_FixUpNoteWindowOwners(NotesManager *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  HWND *v5; // r12
  const struct ViewInfo **v6; // rbx
  const struct ViewInfo **v7; // rdi
  HWND *v8; // rsi
  int HWNDsFromViewInfo; // eax
  unsigned int v10; // r15d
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
  bool v24; // zf
  const char *v25; // r9
  HWND *j; // rax
  int v28[4]; // [rsp+20h] [rbp-238h] BYREF
  HWND *v29; // [rsp+30h] [rbp-228h]
  HWND v30; // [rsp+38h] [rbp-220h] BYREF
  _BYTE v31[4]; // [rsp+40h] [rbp-218h] BYREF
  int v32; // [rsp+44h] [rbp-214h]
  HWND v33; // [rsp+48h] [rbp-210h] BYREF
  __int128 v34; // [rsp+50h] [rbp-208h] BYREF
  __int64 v35; // [rsp+60h] [rbp-1F8h]
  __int128 v36; // [rsp+68h] [rbp-1F0h] BYREF
  __int64 v37; // [rsp+78h] [rbp-1E0h]
  HWND *v38; // [rsp+80h] [rbp-1D8h]
  const struct ViewInfo **v39; // [rsp+88h] [rbp-1D0h]
  HWND *v40; // [rsp+90h] [rbp-1C8h]
  HWND *v41; // [rsp+98h] [rbp-1C0h]
  HWND *i; // [rsp+A0h] [rbp-1B8h]
  HWND *v43; // [rsp+A8h] [rbp-1B0h]
  HWND *v44; // [rsp+B0h] [rbp-1A8h]
  _QWORD v45[5]; // [rsp+B8h] [rbp-1A0h] BYREF
  _QWORD v46[40]; // [rsp+E0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v45[3] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v46,
    (__int64)"FixUpNoteWindowOwners");
  v46[0] = &NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
  NotesManagerTraceLogging::FixUpNoteWindowOwners::StartActivity((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v46);
  v2 = *((_QWORD *)this + 26);
  if ( !v2 )
  {
    v3 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5778LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
LABEL_5:
    NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v46);
    return v3;
  }
  if ( !(unsigned int)GetWindowBand(v2, v31) )
  {
    v3 = -2147467259;
    goto LABEL_5;
  }
  *(_OWORD *)v28 = 0LL;
  v5 = 0LL;
  v29 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v33 = (HWND)((char *)this + 336);
  AcquireSRWLockShared((PSRWLOCK)this + 42);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)&v34, (__int64 **)this + 44);
  if ( this != (NotesManager *)-336LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 42);
  v7 = (const struct ViewInfo **)*((_QWORD *)&v34 + 1);
  v6 = (const struct ViewInfo **)v34;
  v8 = *(HWND **)&v28[2];
  while ( 1 )
  {
    v39 = v6;
    if ( v6 == v7 )
      break;
    v33 = 0LL;
    v30 = 0LL;
    HWNDsFromViewInfo = NotesManager::_GetHWNDsFromViewInfo(*v6, &v33, &v30);
    v10 = HWNDsFromViewInfo;
    if ( HWNDsFromViewInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5800LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)HWNDsFromViewInfo);
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v34);
      if ( *(_QWORD *)v28 )
      {
        v11 = *(HWND **)v28;
        v38 = *(HWND **)v28;
        while ( v11 != v8 )
        {
          v11 += 2;
          v38 = v11;
        }
        operator delete(*(void **)v28);
        *(_OWORD *)v28 = 0LL;
        v29 = 0LL;
      }
      NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v46);
      return v10;
    }
    if ( v8 == v5 )
    {
      std::vector<Geometry::CRect>::_Reserve(v28);
      v5 = v29;
      v8 = *(HWND **)&v28[2];
    }
    *v8 = v30;
    v8[1] = v33;
    v8 += 2;
    *(_QWORD *)&v28[2] = v8;
    v6 += 2;
  }
  v36 = 0LL;
  v37 = 0LL;
  v45[0] = this;
  v45[1] = v31;
  v45[2] = &v36;
  v12 = lambda_3c2574cc716938d20f88bb735c05d5fc_::operator()((__int64)v45, 3u);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5842LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v12);
    std::vector<HWND__ *>::_Tidy((__int64)&v36);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v34);
    if ( !*(_QWORD *)v28 )
    {
LABEL_26:
      NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v46);
      return v13;
    }
    v14 = *(HWND **)v28;
    v40 = *(HWND **)v28;
    while ( v14 != v8 )
    {
      v14 += 2;
      v40 = v14;
    }
LABEL_25:
    operator delete(*(void **)v28);
    *(_OWORD *)v28 = 0LL;
    v29 = 0LL;
    goto LABEL_26;
  }
  v15 = lambda_3c2574cc716938d20f88bb735c05d5fc_::operator()((__int64)v45, 2u);
  v13 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5844LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v15);
    std::vector<HWND__ *>::_Tidy((__int64)&v36);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v34);
    if ( !*(_QWORD *)v28 )
      goto LABEL_26;
    v16 = *(HWND **)v28;
    v41 = *(HWND **)v28;
    while ( v16 != v8 )
    {
      v16 += 2;
      v41 = v16;
    }
    goto LABEL_25;
  }
  v17 = 0;
  v32 = 0;
  v19 = (HWND *)*((_QWORD *)&v36 + 1);
  v18 = (HWND *)v36;
  v20 = *(HWND **)v28;
  while ( 1 )
  {
    v43 = v18;
    if ( v18 == v19 )
      break;
    v21 = *v18;
    WindowLongPtrW = GetWindowLongPtrW(*v18, -8);
    if ( WindowLongPtrW )
    {
      v23 = v20;
      for ( i = v20; ; i = v23 )
      {
        v24 = v23 == v8;
        if ( v23 == v8 )
          break;
        if ( *v23 == (HWND)WindowLongPtrW )
        {
          v24 = v23 == v8;
          break;
        }
        v23 += 2;
      }
      if ( !v24 )
      {
        SetLastError(0);
        if ( !SetWindowLongPtrW(v21, -8, (LONG_PTR)v23[1]) && GetLastError() )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x16EA,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v25);
        v32 = ++v17;
      }
    }
    ++v18;
  }
  NotesManagerTraceLogging::FixUpNoteWindowOwners::Stop((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v46, v17);
  std::vector<HWND__ *>::_Tidy((__int64)&v36);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v34);
  if ( v20 )
  {
    for ( j = v20; ; j += 2 )
    {
      v44 = j;
      if ( j == v8 )
        break;
    }
    operator delete(v20);
    *(_OWORD *)v28 = 0LL;
    v29 = 0LL;
  }
  NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners((NotesManagerTraceLogging::FixUpNoteWindowOwners *)v46);
  return 0LL;
}
