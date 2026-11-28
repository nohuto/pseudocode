/*
 * XREFs of ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18004D5B8
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x180046CAC (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 *     ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18008D0F0 (-SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004DF80 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x1802FF124 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SubscribeToServicesInner(NotesManager *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v4; // rdi
  _WORD *v5; // rax
  __int64 *v6; // r12
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  _OWORD *v10; // rbx
  _OWORD *v11; // rax
  unsigned int v12; // r8d
  _OWORD *v13; // rsi
  _OWORD *v14; // r13
  __int64 v15; // rsi
  __int64 v16; // rax
  int v17; // eax
  _QWORD *v18; // r12
  __int64 v19; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int128 v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h]
  char *v25; // [rsp+50h] [rbp-30h]
  _BYTE v26[24]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v24 = -2LL;
  v4 = (RTL_SRWLOCK *)((char *)this + 416);
  v25 = (char *)this + 416;
  AcquireSRWLockShared((PSRWLOCK)this + 52);
  if ( !a2 || (v5 = (_WORD *)*((_QWORD *)this + 57)) == 0LL || !*v5 )
  {
    v9 = 0;
    goto LABEL_34;
  }
  if ( *((_BYTE *)this + 672) )
  {
    v8 = NotesManager::_RegisterForApplicationStateChanges(this);
    v9 = v8;
    if ( v8 >= 0 )
    {
LABEL_19:
      if ( v4 )
        ReleaseSRWLockShared(v4);
      return 0LL;
    }
    v21 = 3103LL;
    goto LABEL_26;
  }
  v6 = (__int64 *)((char *)this + 304);
  v7 = *((_QWORD *)this + 38);
  if ( v7 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (char *)this + 304);
  v9 = v8;
  if ( v8 < 0 )
  {
    v21 = 3107LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_34;
  }
  *(_QWORD *)&v23 = NotesManager::ViewEventsInvoke;
  DWORD2(v23) = 0;
  *(_QWORD *)v26 = this;
  *(_OWORD *)&v26[8] = v23;
  v10 = 0LL;
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v11;
  v14 = 0LL;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v11);
    v13[1] = *(_OWORD *)v26;
    *((_QWORD *)v13 + 4) = *(_QWORD *)&v26[16];
    *(_QWORD *)v13 = off_180466600;
    v10 = v13;
    v14 = v13;
  }
  *(_QWORD *)&v23 = *((_QWORD *)this + 57);
  v15 = *v6;
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v26, (const WCHAR **)&v23, v12);
  v17 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, _QWORD, char *))(*(_QWORD *)v15 + 48LL))(
          v15,
          v10,
          *(_QWORD *)(v16 + 24),
          0LL,
          (char *)this + 312);
  v9 = v17;
  v27 = 0LL;
  if ( v17 < 0 )
  {
    v22 = 3113LL;
  }
  else
  {
    v18 = (_QWORD *)((char *)this + 520);
    v19 = *((_QWORD *)this + 65);
    if ( v19 )
    {
      *v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            (char *)this + 520);
    v9 = v17;
    if ( v17 < 0 )
    {
      v22 = 3115LL;
    }
    else
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v18 + 40LL))(
              *v18,
              ((unsigned __int64)this + 144) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
              (char *)this + 284);
      v9 = v17;
      if ( v17 < 0 )
      {
        v22 = 3116LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 66);
        v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                a2,
                &IID_IImmersiveSessionIdleDetector,
                &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                (char *)this + 528);
        v9 = v17;
        if ( v17 < 0 )
        {
          v22 = 3120LL;
        }
        else
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 66) + 32LL))(
                  *((_QWORD *)this + 66),
                  ((unsigned __int64)this + 160) & -(__int64)(this != 0LL),
                  (char *)this + 280);
          v9 = v17;
          if ( v17 >= 0 )
          {
            if ( v14 )
              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v10 + 16LL))(v10);
            goto LABEL_19;
          }
          v22 = 3122LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v17);
  if ( v10 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_34:
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v9;
}
