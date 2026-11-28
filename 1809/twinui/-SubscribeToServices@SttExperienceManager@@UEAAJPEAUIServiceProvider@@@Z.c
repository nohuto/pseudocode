/*
 * XREFs of ?SubscribeToServices@SttExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180057870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800207EC (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180057CE0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SttExperienceManager::SubscribeToServices(SttExperienceManager *this, struct IServiceProvider *a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rbx
  __int64 *v6; // r15
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  _OWORD *v10; // rax
  _OWORD *v11; // r14
  _OWORD *v12; // rbx
  __int64 v13; // xmm1_8
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rbx
  _OWORD *v20; // rax
  _OWORD *v21; // rdi
  _OWORD *v22; // rbx
  __int64 v23; // xmm1_8
  __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // eax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // [rsp+30h] [rbp-40h] BYREF
  __int128 v31; // [rsp+38h] [rbp-38h]
  _BYTE v32[24]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = (__int64 *)((char *)this + 168);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 21, (__int64)a2);
  v5 = *v2;
  v6 = (__int64 *)((char *)this + 184);
  v7 = *((_QWORD *)this + 23);
  if ( v7 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v5 + 24LL))(
         v5,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (char *)this + 184);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x360,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  DWORD2(v31) = 0;
  *(_QWORD *)&v31 = SttExperienceManager::OnViewEvent;
  *(_QWORD *)v32 = (char *)this - 48;
  *(_OWORD *)&v32[8] = v31;
  v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = 0LL;
  v12 = v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v10);
    v11 = v12;
    v13 = *(_QWORD *)&v32[16];
    v12[1] = *(_OWORD *)v32;
    *(_QWORD *)v12 = off_18044D868;
    *((_QWORD *)v12 + 4) = v13;
  }
  v14 = *v6;
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v32, &c_AppId);
  v16 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, _QWORD, char *))(*(_QWORD *)v14 + 48LL))(
          v14,
          v11,
          *(_QWORD *)(v15 + 24),
          0LL,
          (char *)this + 216);
  v9 = v16;
  if ( v16 < 0 )
  {
    v28 = 877LL;
  }
  else
  {
    v17 = *((_QWORD *)this + 17);
    if ( v17 )
    {
      *((_QWORD *)this + 17) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            (char *)this + 136);
    v9 = v16;
    if ( v16 >= 0 )
    {
      v30 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v30);
      v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
              a2,
              &SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &v30);
      v9 = v18;
      if ( v18 < 0 )
      {
        v29 = 884LL;
      }
      else
      {
        v19 = v30;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 19);
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v19 + 72LL))(
                v19,
                0LL,
                &SID_ImmersiveLayout,
                &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                (char *)this + 152);
        v9 = v18;
        if ( v18 < 0 )
        {
          v29 = 885LL;
        }
        else
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 19) + 40LL))(
                  *((_QWORD *)this + 19),
                  10LL,
                  ((unsigned __int64)this + 72) & -(__int64)(this != (SttExperienceManager *)48),
                  (char *)this + 200);
          v9 = v18;
          if ( v18 >= 0 )
          {
            DWORD2(v31) = 0;
            *(_QWORD *)&v31 = SttExperienceManager::OnPluginAppViewEvent;
            *(_QWORD *)v32 = (char *)this - 48;
            *(_OWORD *)&v32[8] = v31;
            v20 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v21 = 0LL;
            v22 = v20;
            if ( v20 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v20);
              v21 = v22;
              v23 = *(_QWORD *)&v32[16];
              v22[1] = *(_OWORD *)v32;
              *(_QWORD *)v22 = off_18044D868;
              *((_QWORD *)v22 + 4) = v23;
            }
            v24 = *v6;
            v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v32, &c_PluginAppId);
            v26 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, _QWORD, char *))(*(_QWORD *)v24 + 48LL))(
                    v24,
                    v21,
                    *(_QWORD *)(v25 + 24),
                    0LL,
                    (char *)this + 360);
            if ( v26 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x389,
                (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                (const char *)(unsigned int)v26);
            v9 = 0;
            if ( v21 )
              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v21 + 16LL))(v21);
            goto LABEL_19;
          }
          v29 = 892LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v30);
      goto LABEL_20;
    }
    v28 = 880LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    (const char *)(unsigned int)v16);
LABEL_20:
  if ( v11 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v11 + 16LL))(v11);
  return v9;
}
