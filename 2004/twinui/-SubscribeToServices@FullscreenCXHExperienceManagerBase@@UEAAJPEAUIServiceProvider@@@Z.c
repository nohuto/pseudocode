/*
 * XREFs of ?SubscribeToServices@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003EF10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003F074 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::SubscribeToServices(
        FullscreenCXHExperienceManagerBase *this,
        struct IServiceProvider *a2)
{
  _QWORD *v4; // r14
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  _OWORD *v8; // rax
  _OWORD *v9; // rbx
  _OWORD *v10; // rsi
  int v11; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-68h]
  __int64 v15; // [rsp+40h] [rbp-48h]
  __int128 v16; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = (_QWORD *)((char *)this + 168);
  v5 = *((_QWORD *)this + 21);
  if ( v5 )
  {
    *v4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v6,
      v14);
    return v7;
  }
  LODWORD(v15) = 0;
  *(_QWORD *)&v16 = (char *)this - 40;
  *((_QWORD *)&v16 + 1) = FullscreenCXHExperienceManagerBase::_OnViewEvent;
  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v10 = 0LL;
  if ( v8 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v8);
    v9[1] = v16;
    *((_QWORD *)v9 + 4) = v15;
    *(_QWORD *)v9 = off_1804348A0;
    v10 = v9;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD))(*(_QWORD *)*v4 + 48LL))(
          *v4,
          v10,
          0LL,
          *((_QWORD *)this + 28));
  v7 = v11;
  if ( v11 < 0 )
  {
    v13 = 29LL;
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(char *, struct IServiceProvider *))(*((_QWORD *)this - 5) + 80LL))(
            (char *)this - 40,
            a2);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v7 = 0;
      goto LABEL_9;
    }
    v13 = 30LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)(unsigned int)v11,
    (_DWORD)this + 176);
LABEL_9:
  if ( v10 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  return v7;
}
