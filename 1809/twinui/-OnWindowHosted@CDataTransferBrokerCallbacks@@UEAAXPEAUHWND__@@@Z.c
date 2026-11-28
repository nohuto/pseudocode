/*
 * XREFs of ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18036A8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800763D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_82e02b41531228de96ee265e3adf4e8a___1_IPopupWindow_____ptr64___lambda_82e02b41531228de96ee265e3adf4e8a___ @ 0x180368A1C (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IPopupEve.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_fddc2f2a4213e8359c66d8a4999b2128___1_IPopupWindow_____ptr64___lambda_fddc2f2a4213e8359c66d8a4999b2128___ @ 0x180368AAC (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_180368AAC.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x180369650 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x18036A63C (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     WPP_SF_qqs @ 0x18036BFF0 (WPP_SF_qqs.c)
 */

void __fastcall CDataTransferBrokerCallbacks::OnWindowHosted(CDataTransferBrokerCallbacks *this, HWND a2)
{
  LPVOID v4; // rbx
  int v5; // r14d
  void *v6; // rbx
  __int128 *v7; // rbx
  __int128 v8; // xmm6
  __int64 *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 *v13; // rax
  volatile int *v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rcx
  char *v17; // rax
  int v18; // edx
  int v19; // r8d
  __int64 v20; // [rsp+48h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-11h] BYREF
  void *v22; // [rsp+58h] [rbp-9h] BYREF
  __int64 v23; // [rsp+60h] [rbp-1h] BYREF
  __int128 v24; // [rsp+68h] [rbp+7h] BYREF
  __int64 v25[4]; // [rsp+78h] [rbp+17h] BYREF
  DWORD dwProcessId; // [rsp+D8h] [rbp+77h] BYREF
  void *v27; // [rsp+E0h] [rbp+7Fh] BYREF

  GetWindowThreadProcessId(a2, &dwProcessId);
  if ( dwProcessId )
  {
    ppv = 0LL;
    *((_DWORD *)this + 25) = dwProcessId;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv) >= 0 )
    {
      v20 = 0LL;
      v4 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      if ( (*(int (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
             v4,
             &SID_RunningShareManager,
             &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
             &v20) >= 0 )
      {
        v27 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        v5 = AgileGitPtr::CopyLocal(
               (CDataTransferBrokerCallbacks *)((char *)this + 200),
               &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
               &v27);
        if ( v5 >= 0 )
        {
          v6 = v27;
          if ( *((void **)this + 33) != v27 )
          {
            v22 = v27;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
            v22 = (void *)*((_QWORD *)this + 33);
            *((_QWORD *)this + 33) = v6;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          }
          v7 = (__int128 *)((char *)this + 184);
          v5 = AddRunningShareEntry(
                 (const struct _GUID *)((char *)this + 184),
                 (__int64)this + 104,
                 *((_DWORD *)this + 24),
                 dwProcessId,
                 (__int64)a2,
                 (__int64)this + 200,
                 (__int64)this + 208,
                 (__int64)this + 216);
          if ( v5 >= 0 )
          {
            v25[0] = v20;
            v8 = *v7;
            v24 = *v7;
            if ( v20 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
            v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_fddc2f2a4213e8359c66d8a4999b2128___1_IPopupWindow_____ptr64___lambda_fddc2f2a4213e8359c66d8a4999b2128___(
                   (__int64 *)&v22,
                   &v24);
            v11 = *v9;
            *v9 = 0LL;
            v12 = (__int64)v22;
            if ( v22 )
            {
              v22 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
                v12,
                v10);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
            if ( v11 )
              (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v27 + 168LL))(v27, v11);
            v25[0] = v20;
            v24 = v8;
            if ( v20 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
            v13 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_82e02b41531228de96ee265e3adf4e8a___1_IPopupWindow_____ptr64___lambda_82e02b41531228de96ee265e3adf4e8a___(
                    &v23,
                    &v24);
            v15 = *v13;
            *v13 = 0LL;
            v16 = v23;
            if ( v23 )
            {
              v23 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
                v16,
                v14);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
            if ( v15 )
            {
              (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v27 + 320LL))(v27, v15);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
            if ( v11 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q(
            (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&SharingManager_ActivateTarget_Stop,
            (unsigned int)v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      v17 = GuidRepA((const struct _GUID *)((char *)this + 184));
      WPP_SF_qqs(*((_QWORD *)WPP_GLOBAL_Control + 12), v18, v19, (_DWORD)this - 56, (char)a2, (__int64)v17);
    }
    *(GUID *)((char *)this + 184) = GUID_NULL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 25);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 26);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 27);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  }
}
