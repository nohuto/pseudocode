/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18027A4AC
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802773C0 (-_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManage.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18027A9D4 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C6C0 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257ED0 (--1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580B0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x18025B6B0 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?StartActivity@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802610F4 (-StartActivity@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x18026627C (-Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180276004 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x180276CD4 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180279F40 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall NotesManager::_ShowView(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  int v4; // r12d
  RTL_SRWLOCK *v5; // rdi
  __int64 *Ptr; // rbx
  __int64 v7; // rax
  char v8; // r15
  __int64 v9; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  unsigned int v12; // ebx
  RTL_SRWLOCK *v13; // rdi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  struct ViewInfo *v17; // rdi
  _QWORD *v18; // r15
  int IsScreenLocked; // eax
  int v20; // ebx
  int v21; // eax
  int v22; // eax
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rdx
  const char *v28; // r9
  int v29; // eax
  char v30; // si
  int v31; // eax
  int v33[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+30h] [rbp-D8h] BYREF
  struct IUnknown *i; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C8h] BYREF
  struct ViewInfo *v37[2]; // [rsp+48h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-B0h]
  HWND hWnd[5]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v40[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  hWnd[1] = (HWND)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v40,
    (__int64)"ShowViewOuterInternal");
  v40[0] = &NotesManagerTraceLogging::ShowViewOuterInternal::`vftable';
  NotesManagerTraceLogging::ShowViewOuterInternal::StartActivity((NotesManagerTraceLogging::ShowViewOuterInternal *)v40);
  *(_OWORD *)v37 = 0LL;
  v4 = 0;
  v5 = this + 42;
  SRWLock = this + 42;
  AcquireSRWLockShared(this + 42);
  Ptr = (__int64 *)this[44].Ptr;
  v7 = (__int64)this[45].Ptr;
  for ( i = (struct IUnknown *)v7; ; v7 = (__int64)i )
  {
    v8 = 0;
    if ( Ptr == (__int64 *)v7 )
      goto LABEL_14;
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*Ptr + 24), a2) )
      break;
    ++v4;
    Ptr += 2;
  }
  v8 = 1;
  v9 = *Ptr;
  _m_prefetchw((const void *)(*Ptr + 4));
  v10 = *(_DWORD *)(v9 + 4);
  do
  {
    v11 = v10;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 4), v10, v10);
  }
  while ( v11 != v10 );
  if ( !v10 )
  {
    v13 = (RTL_SRWLOCK *)(*Ptr + 56);
    hWnd[2] = (HWND)v13;
    AcquireSRWLockExclusive(v13);
    *(_BYTE *)(*Ptr + 20) = 1;
    if ( v13 )
      ReleaseSRWLockExclusive(v13);
    _InterlockedExchange((volatile __int32 *)(*Ptr + 4), 1);
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v37, Ptr);
    v5 = SRWLock;
LABEL_14:
    if ( v5 )
      ReleaseSRWLockShared(v5);
    if ( !v8 )
    {
      v12 = -2147418113;
      goto LABEL_56;
    }
    _InterlockedExchange((volatile __int32 *)v37[0] + 2, 0);
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))a2->__vftable[14].QueryInterface)(a2, 4LL);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3395LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v14);
    v36 = 0LL;
    i = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&i);
    v15 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
            &i,
            (__int64)&v36);
    v12 = v15;
    if ( v15 < 0 )
    {
      v16 = 3398LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_55;
    }
    v17 = v37[0];
    v18 = (_QWORD *)((char *)v37[0] + 32);
    if ( LOBYTE(this[32].Ptr) && v4 > 0 )
    {
      v33[0] = 0;
      IsScreenLocked = NotesManager::IsScreenLocked((NotesManager *)&this[18], v33);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3405LL,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)IsScreenLocked);
      v20 = v33[0] != 0 ? 4 : 0;
      v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 48LL))(*v18, (unsigned int)(v20 + 13));
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3408LL,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v21);
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 40LL))(v36, (unsigned int)(v20 + 13));
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3409LL,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v22);
      _m_prefetchw((char *)v17 + 12);
      v23 = *((_DWORD *)v17 + 3);
      do
      {
        v24 = v23;
        v23 = _InterlockedCompareExchange((volatile signed __int32 *)v17 + 3, v23, v23);
      }
      while ( v24 != v23 );
      v17 = v37[0];
      if ( v23 || NotesManager::_NeedsFocus(this, (PVOID *)v37[0]) )
      {
        v34 = 0LL;
        v25 = *v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        v26 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 32LL))(v25, &v34);
        v12 = v26;
        if ( v26 < 0 )
        {
          v27 = 3415LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v27,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
LABEL_55:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&i);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          goto LABEL_56;
        }
        v26 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v34 + 24LL))(v34, hWnd);
        v12 = v26;
        if ( v26 < 0 )
        {
          v27 = 3418LL;
          goto LABEL_38;
        }
        _InterlockedExchange((volatile __int32 *)v17 + 4, 1);
        if ( !SetForegroundWindow(hWnd[0]) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xD5D,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        v17 = v37[0];
      }
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 112LL))(*v18);
    v12 = v15;
    if ( v15 >= 0 )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 128LL))(*v18, 0LL);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3429LL,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v29);
      hWnd[3] = (HWND)((char *)v17 + 56);
      AcquireSRWLockShared((PSRWLOCK)v17 + 7);
      v30 = *((_BYTE *)v17 + 21);
      if ( v17 != (struct ViewInfo *)-56LL )
        ReleaseSRWLockShared((PSRWLOCK)v17 + 7);
      if ( !v30 || (v15 = NotesManager::_ShowView((NotesManager *)this, v17), v12 = v15, v15 >= 0) )
      {
        v31 = NotesManager::_HandleViewPendingWork(this, v17);
        if ( v31 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3442LL,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v31);
        NotesManagerTraceLogging::ShowViewOuterInternal::Stop((NotesManagerTraceLogging::ShowViewOuterInternal *)v40, 0);
        v12 = 0;
        goto LABEL_55;
      }
      v16 = 3439LL;
    }
    else
    {
      v16 = 3426LL;
    }
    goto LABEL_51;
  }
  NotesManagerTraceLogging::ShowViewOuterInternal::Stop((NotesManagerTraceLogging::ShowViewOuterInternal *)v40, 1);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  v12 = 0;
LABEL_56:
  if ( v37[1] )
    std::_Ref_count_base::_Decref(v37[1]);
  NotesManagerTraceLogging::ShowViewOuterInternal::~ShowViewOuterInternal((NotesManagerTraceLogging::ShowViewOuterInternal *)v40);
  return v12;
}
