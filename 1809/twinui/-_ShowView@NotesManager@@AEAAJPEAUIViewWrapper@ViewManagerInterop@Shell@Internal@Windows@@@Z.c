/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E20D4
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802DF1B0 (-_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManage.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E2628 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010FF90 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802AC3F0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C08C4 (--1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x1802C3C10 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?StartActivity@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C9538 (-StartActivity@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802CE2C8 (-Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802DDD84 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802DEB0C (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E1B58 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=8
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
  struct NotesManager::ViewInfo *v17; // rdi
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
  int v28; // eax
  char v29; // si
  int v30; // eax
  __int64 v31; // rcx
  int v33[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+30h] [rbp-D8h] BYREF
  struct IUnknown *i; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C8h] BYREF
  struct NotesManager::ViewInfo *v37[2]; // [rsp+48h] [rbp-C0h] BYREF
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
  v5 = this + 41;
  SRWLock = this + 41;
  AcquireSRWLockShared(this + 41);
  Ptr = (__int64 *)this[43].Ptr;
  v7 = (__int64)this[44].Ptr;
  for ( i = (struct IUnknown *)v7; ; v7 = (__int64)i )
  {
    v8 = 0;
    if ( Ptr == (__int64 *)v7 )
      break;
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*Ptr + 24), a2) )
    {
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
      if ( v10 )
      {
        NotesManagerTraceLogging::ShowViewOuterInternal::Stop((NotesManagerTraceLogging::ShowViewOuterInternal *)v40, 1);
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v12 = 0;
        goto LABEL_55;
      }
      v13 = (RTL_SRWLOCK *)(*Ptr + 56);
      hWnd[2] = (HWND)v13;
      AcquireSRWLockExclusive(v13);
      *(_BYTE *)(*Ptr + 20) = 1;
      if ( v13 )
        ReleaseSRWLockExclusive(v13);
      _InterlockedExchange((volatile __int32 *)(*Ptr + 4), 1);
      std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v37, Ptr);
      v5 = SRWLock;
      break;
    }
    ++v4;
    Ptr += 2;
  }
  if ( v5 )
    ReleaseSRWLockShared(v5);
  if ( !v8 )
  {
    v12 = -2147418113;
    goto LABEL_55;
  }
  _InterlockedExchange((volatile __int32 *)v37[0] + 2, 0);
  v14 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))a2->__vftable[16].AddRef)(a2, 4LL);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD4D,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v14);
  v36 = 0LL;
  i = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&i);
  v15 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          &i,
          &v36);
  v12 = v15;
  if ( v15 >= 0 )
  {
    v17 = v37[0];
    v18 = (_QWORD *)((char *)v37[0] + 32);
    if ( LOBYTE(this[31].Ptr) && v4 > 0 )
    {
      v33[0] = 0;
      IsScreenLocked = NotesManager::IsScreenLocked((NotesManager *)&this[17], v33);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD57,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)IsScreenLocked);
      v20 = v33[0] != 0 ? 4 : 0;
      v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 48LL))(*v18, (unsigned int)(v20 + 13));
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD5A,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v21);
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 40LL))(v36, (unsigned int)(v20 + 13));
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD5B,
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
          v27 = 3425LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
          goto LABEL_53;
        }
        v26 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v34 + 24LL))(v34, hWnd);
        v12 = v26;
        if ( v26 < 0 )
        {
          v27 = 3428LL;
          goto LABEL_38;
        }
        _InterlockedExchange((volatile __int32 *)v17 + 4, 1);
        SetForegroundWindow(hWnd[0]);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        v17 = v37[0];
      }
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 112LL))(*v18);
    v12 = v15;
    if ( v15 >= 0 )
    {
      v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 128LL))(*v18, 0LL);
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD6F,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v28);
      hWnd[3] = (HWND)((char *)v17 + 56);
      AcquireSRWLockShared((PSRWLOCK)v17 + 7);
      v29 = *((_BYTE *)v17 + 21);
      if ( v17 != (struct NotesManager::ViewInfo *)-56LL )
        ReleaseSRWLockShared((PSRWLOCK)v17 + 7);
      if ( !v29 || (v15 = NotesManager::_ShowView((NotesManager *)this, v17), v12 = v15, v15 >= 0) )
      {
        v30 = NotesManager::_HandleViewPendingWork(this, v17);
        if ( v30 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xD7C,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v30);
        NotesManagerTraceLogging::ShowViewOuterInternal::Stop((NotesManagerTraceLogging::ShowViewOuterInternal *)v40, 0);
        v12 = 0;
        goto LABEL_53;
      }
      v16 = 3449LL;
    }
    else
    {
      v16 = 3436LL;
    }
    goto LABEL_49;
  }
  v16 = 3408LL;
LABEL_49:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v15);
LABEL_53:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&i);
  v31 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
LABEL_55:
  if ( v37[1] )
    std::_Ref_count_base::_Decref(v37[1]);
  NotesManagerTraceLogging::ShowViewOuterInternal::~ShowViewOuterInternal((NotesManagerTraceLogging::ShowViewOuterInternal *)v40);
  return v12;
}
