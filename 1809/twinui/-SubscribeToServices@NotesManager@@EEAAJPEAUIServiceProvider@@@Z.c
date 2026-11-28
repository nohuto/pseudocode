/*
 * XREFs of ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800572C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180057CE0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::SubscribeToServices(NotesManager *this, struct IServiceProvider *a2)
{
  _WORD *v4; // rax
  __int64 *v5; // r14
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  _OWORD *v9; // rdi
  _OWORD *v10; // rax
  _OWORD *v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  _QWORD *v15; // r14
  __int64 v16; // rcx
  __int64 v18; // rdx
  __int128 v19; // [rsp+30h] [rbp-50h]
  _QWORD v20[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v21[24]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v20[1] = -2LL;
  v4 = (_WORD *)*((_QWORD *)this + 44);
  if ( v4 && *v4 )
  {
    v5 = (__int64 *)((char *)this + 216);
    v6 = *((_QWORD *)this + 27);
    if ( v6 )
    {
      *v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ViewEventDispatcher,
           &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
           v5);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1C,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    *(_QWORD *)&v19 = NotesManager::ViewEventsInvoke;
    DWORD2(v19) = 0;
    *(_QWORD *)v21 = (char *)this - 72;
    *(_OWORD *)&v21[8] = v19;
    v9 = 0LL;
    v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v10);
      v11[1] = *(_OWORD *)v21;
      *((_QWORD *)v11 + 4) = *(_QWORD *)&v21[16];
      *(_QWORD *)v11 = off_18044D868;
      v9 = v11;
    }
    v20[0] = *((_QWORD *)this + 44);
    v12 = *v5;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v21, v20);
    v14 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, _QWORD, char *))(*(_QWORD *)v12 + 48LL))(
            v12,
            v9,
            *(_QWORD *)(v13 + 24),
            0LL,
            (char *)this + 224);
    v8 = v14;
    v22 = 0LL;
    if ( v14 < 0 )
    {
      v18 = 2850LL;
    }
    else
    {
      v15 = (_QWORD *)((char *)this + 416);
      v16 = *((_QWORD *)this + 52);
      if ( v16 )
      {
        *v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
              a2,
              &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
              &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
              (char *)this + 416);
      v8 = v14;
      if ( v14 < 0 )
      {
        v18 = 2852LL;
      }
      else
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v15 + 40LL))(
                *v15,
                ((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64),
                (char *)this + 204);
        v8 = v14;
        if ( v14 < 0 )
        {
          v18 = 2853LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 53);
          v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                  a2,
                  &IID_IImmersiveSessionIdleDetector,
                  &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                  (char *)this + 424);
          v8 = v14;
          if ( v14 < 0 )
          {
            v18 = 2857LL;
          }
          else
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 53) + 32LL))(
                    *((_QWORD *)this + 53),
                    ((unsigned __int64)this + 88) & -(__int64)(this != (NotesManager *)72),
                    (char *)this + 200);
            v8 = v14;
            if ( v14 >= 0 )
            {
              v8 = 0;
              goto LABEL_16;
            }
            v18 = 2859LL;
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_16:
    if ( v9 )
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v9 + 16LL))(v9);
    return v8;
  }
  return 0LL;
}
