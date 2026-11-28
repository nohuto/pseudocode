/*
 * XREFs of ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C1F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BB154 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x1800C2490 (-_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@.c)
 *     ?_RegisterMessages@HostedApplicationExperienceManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C2804 (-_RegisterMessages@HostedApplicationExperienceManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall HostedApplicationExperienceManager::SubscribeToServices(
        HostedApplicationExperienceManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // rdi
  char *v7; // rax
  char *v8; // rbx
  char *v9; // rsi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, struct IViewEventDispatcherCrashRecovery **); // [rsp+48h] [rbp-19h] BYREF
  struct IViewEventDispatcherCrashRecovery *v17; // [rsp+50h] [rbp-11h] BYREF
  __int128 v18; // [rsp+58h] [rbp-9h]
  __int64 v19; // [rsp+68h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19 = -2LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, struct IViewEventDispatcherCrashRecovery **)))a2->QueryService)(
         a2,
         &SID_ViewEventDispatcher,
         &GUID_f36451a9_014a_43ea_9492_ff81c012e15f,
         &v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      288LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_21;
  }
  *(_QWORD *)&v18 = HostedApplicationExperienceManager::OnViewEvent;
  DWORD2(v18) = 0;
  hstringHeader.Reserved.Reserved1 = (char *)this - 48;
  *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = v18;
  v6 = 0LL;
  v7 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  v9 = 0LL;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v7);
    *(HSTRING_HEADER *)(v8 + 16) = hstringHeader;
    *(_QWORD *)v8 = &off_180407D18;
    v9 = v8;
    v6 = v8;
    v8 = 0LL;
  }
  if ( v8 )
    operator delete(v8);
  *(_QWORD *)&v18 = v6;
  v10 = (__int64)v16;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.HostedFramework",
    0x31u,
    0x30u);
  v11 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, __int64, int, char *))(*(_QWORD *)v10 + 48LL))(
          v10,
          v9,
          0LL,
          v21,
          17,
          (char *)this + 152);
  v5 = v11;
  if ( v11 < 0 )
  {
    v12 = 304LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_19;
  }
  v11 = HostedApplicationExperienceManager::_RegisterMessages(
          (HostedApplicationExperienceManager *)((char *)this - 48),
          a2);
  v5 = v11;
  if ( v11 < 0 )
  {
    v12 = 306LL;
    goto LABEL_11;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v13 = (**v16)(v16, &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848, &v17);
  v5 = v13;
  if ( v13 >= 0 )
  {
    v13 = HostedApplicationExperienceManager::_RecoverViews(
            (HostedApplicationExperienceManager *)((char *)this - 48),
            v17);
    v5 = v13;
    if ( v13 >= 0 )
    {
      v5 = 0;
      goto LABEL_18;
    }
    v14 = 310LL;
  }
  else
  {
    v14 = 309LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_19:
  if ( v9 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v5;
}
