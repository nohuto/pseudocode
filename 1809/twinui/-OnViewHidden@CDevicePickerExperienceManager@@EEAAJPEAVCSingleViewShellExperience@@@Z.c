/*
 * XREFs of ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F3030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180021F48 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c63a2aeba0065542116f69df8c0813b8___ @ 0x1801F21D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_c63a2aeba0065542116f69df8c0813b8___.c)
 *     _lambda_c63a2aeba0065542116f69df8c0813b8_::_lambda_c63a2aeba0065542116f69df8c0813b8_ @ 0x1801F225C (_lambda_c63a2aeba0065542116f69df8c0813b8_--_lambda_c63a2aeba0065542116f69df8c0813b8_.c)
 *     _lambda_c63a2aeba0065542116f69df8c0813b8_::__lambda_c63a2aeba0065542116f69df8c0813b8_ @ 0x1801F240C (_lambda_c63a2aeba0065542116f69df8c0813b8_--__lambda_c63a2aeba0065542116f69df8c0813b8_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801F3750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_1801F3750.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18021231C (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDevicePickerExperienceManager::OnViewHidden(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // esi
  _QWORD *v4; // r14
  char *v5; // rbx
  signed int Error; // eax
  int v7; // eax
  char *v8; // rdx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  char *v15; // [rsp+28h] [rbp-38h] BYREF
  char v16; // [rsp+30h] [rbp-30h]
  __int64 v17[5]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+40h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids);
  }
  v3 = 0;
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CDevicePickerExperienceManager *)((char *)this + 24));
  v4 = (_QWORD *)((char *)this + 72);
  if ( *((_QWORD *)this + 9) && *((_DWORD *)this + 26) )
  {
    v15 = 0LL;
    v16 = 0;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&v15,
      0LL);
    v5 = (char *)OpenProcess(0x100000u, 0, *((_DWORD *)this + 26));
    v15 = v5;
    if ( v5 )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      v8 = (char *)this - 48;
      v19 = (__int64)this - 48;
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
          goto LABEL_25;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v9 + 16),
          (volatile int *)v8);
      }
LABEL_25:
      v18 = *v4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
      v11 = lambda_c63a2aeba0065542116f69df8c0813b8_::_lambda_c63a2aeba0065542116f69df8c0813b8_(
              (__int64)v17,
              &v19,
              &v18,
              (__int64)&v15);
      v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_c63a2aeba0065542116f69df8c0813b8___(v12, v11);
      lambda_c63a2aeba0065542116f69df8c0813b8_::__lambda_c63a2aeba0065542116f69df8c0813b8_(v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v13 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(v13);
      }
      v5 = v15;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x27u,
          (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids,
          Error);
      v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 40LL))(*v4);
      v3 = v7;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Bu,
          (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids,
          v7);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
    *((_DWORD *)this + 26) = 0;
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v5);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids, v3);
  }
  return 0LL;
}
