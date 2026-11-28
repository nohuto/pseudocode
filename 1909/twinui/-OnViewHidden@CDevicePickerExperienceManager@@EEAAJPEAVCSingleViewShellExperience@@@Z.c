/*
 * XREFs of ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802068D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001B1EC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b542264808e111648f3210504a05d1dd___ @ 0x180205A74 (Windows--Internal--ComTaskPool--QueueTask__lambda_b542264808e111648f3210504a05d1dd___.c)
 *     _lambda_b542264808e111648f3210504a05d1dd_::_lambda_b542264808e111648f3210504a05d1dd_ @ 0x180205B00 (_lambda_b542264808e111648f3210504a05d1dd_--_lambda_b542264808e111648f3210504a05d1dd_.c)
 *     _lambda_b542264808e111648f3210504a05d1dd_::__lambda_b542264808e111648f3210504a05d1dd_ @ 0x180205CB0 (_lambda_b542264808e111648f3210504a05d1dd_--__lambda_b542264808e111648f3210504a05d1dd_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180206F60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_180206F60.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18022A948 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDevicePickerExperienceManager::OnViewHidden(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  _QWORD *v4; // rsi
  char *v5; // rbx
  signed int Error; // eax
  int v7; // eax
  char *v8; // rdx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+38h] [rbp-29h] BYREF
  __int64 v16; // [rsp+40h] [rbp-21h] BYREF
  char *v17; // [rsp+48h] [rbp-19h] BYREF
  char v18; // [rsp+50h] [rbp-11h]
  __int64 v19; // [rsp+58h] [rbp-9h]
  __int64 v20[4]; // [rsp+60h] [rbp-1h] BYREF
  char pData[32]; // [rsp+80h] [rbp+1Fh] BYREF

  v19 = -2LL;
  v3 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v3 > 5u )
    TlgWrite(v3, &unk_1804FCEB2, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CDevicePickerExperienceManager *)((char *)this + 24));
  v4 = (_QWORD *)((char *)this + 72);
  if ( *((_QWORD *)this + 9) && *((_DWORD *)this + 26) )
  {
    v17 = 0LL;
    v18 = 0;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&v17,
      0LL);
    v5 = (char *)OpenProcess(0x100000u, 0, *((_DWORD *)this + 26));
    v17 = v5;
    if ( v5 )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      v8 = (char *)this - 48;
      v16 = (__int64)this - 48;
      if ( this != (CDevicePickerExperienceManager *)48 )
      {
        v9 = *((_QWORD *)v8 + 5);
        while ( v9 >= 0 )
        {
          if ( (_DWORD)v9 != 0x7FFFFFFF )
          {
            v10 = v9;
            v9 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 5, v9 + 1, v9);
            if ( v10 != v9 )
              continue;
          }
          goto LABEL_23;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v9 + 16),
          (volatile int *)v8);
      }
LABEL_23:
      v15 = *v4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
      v11 = lambda_b542264808e111648f3210504a05d1dd_::_lambda_b542264808e111648f3210504a05d1dd_(
              (__int64)v20,
              &v16,
              &v15,
              (__int64)&v17);
      Windows::Internal::ComTaskPool::QueueTask__lambda_b542264808e111648f3210504a05d1dd___(v12, v11);
      lambda_b542264808e111648f3210504a05d1dd_::__lambda_b542264808e111648f3210504a05d1dd_(v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v13 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(v13);
      }
      v5 = v17;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x17u,
          (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids,
          Error);
      v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 40LL))(*v4);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids,
          v7);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
    *((_DWORD *)this + 26) = 0;
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v5);
  }
  return 0LL;
}
