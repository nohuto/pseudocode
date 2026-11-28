/*
 * XREFs of ?SubscribeToServices@GamingOverlayExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180057530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800207EC (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180057CE0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SubscribeToServices(
        GamingOverlayExperienceManager *this,
        struct IServiceProvider *a2)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 *v11; // r14
  __int64 v12; // rcx
  _OWORD *v13; // rax
  _OWORD *v14; // rdi
  _OWORD *v15; // rbx
  __int64 v16; // xmm1_8
  __int64 v17; // rbx
  __int64 v18; // rax
  int v19; // eax
  __int64 v21; // rdx
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  __int128 v23; // [rsp+38h] [rbp-38h]
  _BYTE v24[24]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 224);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 224));
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 22, (__int64)a2);
  v5 = *((_QWORD *)this + 18);
  if ( v5 )
  {
    *((_QWORD *)this + 18) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
         &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
         (char *)this + 144);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v22);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v22);
    v7 = v8;
    if ( v8 < 0 )
    {
      v21 = 2942LL;
    }
    else
    {
      v9 = v22;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 20);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v9 + 72LL))(
             v9,
             0LL,
             &SID_ImmersiveLayout,
             &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
             (char *)this + 160);
      v7 = v8;
      if ( v8 < 0 )
      {
        v21 = 2943LL;
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 20) + 40LL))(
               *((_QWORD *)this + 20),
               10LL,
               ((unsigned __int64)this + 72) & -(__int64)(this != (GamingOverlayExperienceManager *)48),
               (char *)this + 200);
        v7 = v8;
        if ( v8 < 0 )
        {
          v21 = 2950LL;
        }
        else
        {
          v10 = *((_QWORD *)this + 22);
          v11 = (__int64 *)((char *)this + 184);
          v12 = *((_QWORD *)this + 23);
          if ( v12 )
          {
            *v11 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          v8 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 &SID_ViewEventDispatcher,
                 &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
                 (char *)this + 184);
          v7 = v8;
          if ( v8 >= 0 )
          {
            DWORD2(v23) = 0;
            *(_QWORD *)&v23 = GamingOverlayExperienceManager::OnViewEvent;
            *(_QWORD *)v24 = (char *)this - 48;
            *(_OWORD *)&v24[8] = v23;
            v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v14 = 0LL;
            v15 = v13;
            if ( v13 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v13);
              v14 = v15;
              v16 = *(_QWORD *)&v24[16];
              v15[1] = *(_OWORD *)v24;
              *(_QWORD *)v15 = off_18044D868;
              *((_QWORD *)v15 + 4) = v16;
            }
            v17 = *v11;
            v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v24, &c_GamingOverlayAppId);
            v19 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, _QWORD, char *))(*(_QWORD *)v17 + 48LL))(
                    v17,
                    v14,
                    *(_QWORD *)(v18 + 24),
                    0LL,
                    (char *)this + 216);
            v7 = v19;
            if ( v19 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB99,
                (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                (const char *)(unsigned int)v19);
            else
              v7 = 0;
            if ( v14 )
              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v14 + 16LL))(v14);
            goto LABEL_16;
          }
          v21 = 2956LL;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v22);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB7A,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_17:
  if ( v2 )
    LeaveCriticalSection(v2);
  return v7;
}
