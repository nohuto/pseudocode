/*
 * XREFs of ?SubscribeToServices@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIServiceProvider@@@Z @ 0x180282060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BB154 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::SubscribeToServices(
        FullscreenCXHExperienceManagerBase *this,
        struct IServiceProvider *a2)
{
  _QWORD *v4; // r12
  int v5; // eax
  unsigned int v6; // ebx
  _OWORD *v7; // rax
  _OWORD *v8; // rbx
  _OWORD *v9; // rsi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+40h] [rbp-48h]
  __int128 v14; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = (_QWORD *)((char *)this + 168);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      27LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  LODWORD(v13) = 0;
  *(_QWORD *)&v14 = (char *)this - 40;
  *((_QWORD *)&v14 + 1) = FullscreenCXHExperienceManagerBase::_OnViewEvent;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  v9 = 0LL;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v7);
    v8[1] = v14;
    *((_QWORD *)v8 + 4) = v13;
    *(_QWORD *)v8 = &off_180407D18;
    v9 = v8;
    v8 = 0LL;
  }
  if ( v8 )
    operator delete(v8);
  v10 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, char *))(*(_QWORD *)*v4 + 48LL))(
          *v4,
          v9,
          0LL,
          *((_QWORD *)this + 28),
          (char *)this + 176);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 29LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_13;
  }
  v10 = (*(__int64 (__fastcall **)(char *, struct IServiceProvider *))(*((_QWORD *)this - 5) + 80LL))(
          (char *)this - 40,
          a2);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 30LL;
    goto LABEL_11;
  }
  v6 = 0;
LABEL_13:
  if ( v9 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  return v6;
}
