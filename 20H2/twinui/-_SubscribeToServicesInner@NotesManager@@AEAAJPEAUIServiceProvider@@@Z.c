/*
 * XREFs of ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180024B30
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x1800249D0 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 *     ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180024AC0 (-SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180025394 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003FB04 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?ListenForWNFPackageUpdatedEvents@NotesManager@@AEAAXXZ @ 0x1802B51C4 (-ListenForWNFPackageUpdatedEvents@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SubscribeToServicesInner(NotesManager *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v4; // rdi
  _WORD *v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  __int64 v9; // rdx
  __int64 *v10; // r12
  __int64 v11; // rcx
  _OWORD *v12; // rbx
  _OWORD *v13; // rax
  _OWORD *v14; // rsi
  _OWORD *v15; // r13
  __int64 v16; // rsi
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  _QWORD *v20; // r12
  __int64 v21; // rcx
  int v22; // [rsp+20h] [rbp-60h]
  __int128 v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h]
  char *v25; // [rsp+50h] [rbp-30h]
  _BYTE v26[24]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v24 = -2LL;
  v4 = (RTL_SRWLOCK *)((char *)this + 424);
  v25 = (char *)this + 424;
  AcquireSRWLockShared((PSRWLOCK)this + 53);
  if ( a2 && (v5 = (_WORD *)*((_QWORD *)this + 58)) != 0LL && *v5 )
  {
    if ( *((_BYTE *)this + 680) )
    {
      v6 = NotesManager::_RegisterForApplicationStateChanges(this);
      v7 = v6;
      if ( v6 >= 0 )
      {
LABEL_6:
        if ( v4 )
          ReleaseSRWLockShared(v4);
        return 0LL;
      }
      v9 = 3114LL;
      goto LABEL_18;
    }
    v10 = (__int64 *)((char *)this + 304);
    v11 = *((_QWORD *)this + 38);
    if ( v11 )
    {
      *v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_ViewEventDispatcher,
           &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
           (char *)this + 304);
    v7 = v6;
    if ( v6 < 0 )
    {
      v9 = 3118LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6,
        v22);
      goto LABEL_10;
    }
    *(_QWORD *)&v23 = NotesManager::ViewEventsInvoke;
    DWORD2(v23) = 0;
    *(_QWORD *)v26 = this;
    *(_OWORD *)&v26[8] = v23;
    v12 = 0LL;
    v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    v15 = 0LL;
    if ( v13 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v13);
      v14[1] = *(_OWORD *)v26;
      *((_QWORD *)v14 + 4) = *(_QWORD *)&v26[16];
      *(_QWORD *)v14 = off_180452AE8;
      v12 = v14;
      v15 = v14;
    }
    *(_QWORD *)&v23 = *((_QWORD *)this + 58);
    v16 = *v10;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v26, &v23);
    v18 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, _QWORD))(*(_QWORD *)v16 + 48LL))(
            v16,
            v12,
            *(_QWORD *)(v17 + 24),
            0LL);
    v7 = v18;
    v27 = 0LL;
    if ( v18 >= 0 )
    {
      v20 = (_QWORD *)((char *)this + 528);
      v21 = *((_QWORD *)this + 66);
      if ( v21 )
      {
        *v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
              a2,
              &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
              &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
              (char *)this + 528);
      v7 = v18;
      if ( v18 >= 0 )
      {
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v20 + 40LL))(
                *v20,
                ((unsigned __int64)this + 144) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                (char *)this + 284);
        v7 = v18;
        if ( v18 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 67);
          v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                  a2,
                  &IID_IImmersiveSessionIdleDetector,
                  &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                  (char *)this + 536);
          v7 = v18;
          if ( v18 >= 0 )
          {
            v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 67) + 32LL))(
                    *((_QWORD *)this + 67),
                    ((unsigned __int64)this + 160) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                    (char *)this + 280);
            v7 = v18;
            if ( v18 >= 0 )
            {
              NotesManager::ListenForWNFPackageUpdatedEvents(this);
              if ( v15 )
                (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v12 + 16LL))(v12);
              goto LABEL_6;
            }
            v19 = 3133LL;
          }
          else
          {
            v19 = 3131LL;
          }
        }
        else
        {
          v19 = 3127LL;
        }
      }
      else
      {
        v19 = 3126LL;
      }
    }
    else
    {
      v19 = 3124LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v18,
      (_DWORD)this + 312);
    if ( v12 )
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    v7 = 0;
  }
LABEL_10:
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v7;
}
