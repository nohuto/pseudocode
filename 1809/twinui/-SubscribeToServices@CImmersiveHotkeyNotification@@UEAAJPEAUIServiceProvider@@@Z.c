/*
 * XREFs of ?SubscribeToServices@CImmersiveHotkeyNotification@@UEAAJPEAUIServiceProvider@@@Z @ 0x180029980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::SubscribeToServices(
        CImmersiveHotkeyNotification *this,
        struct IServiceProvider *a2)
{
  char *v2; // rbx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v2 = (char *)this + 136;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 17);
  result = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
             a2,
             &SID_IImmersiveMonitorService,
             &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             v2);
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 18);
    result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
               a2,
               &IID_IImmersiveApplicationManager,
               &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
               (char *)this + 144);
    if ( (int)result >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 15);
      result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2,
                 &IID_IImmersiveSystemMode,
                 &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                 (char *)this + 120);
      if ( (int)result >= 0 )
      {
        v6 = *((_QWORD *)this + 16);
        if ( v6 )
        {
          *((_QWORD *)this + 16) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        result = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &SID_ImmersiveLauncher,
                   &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                   (char *)this + 128);
        if ( (int)result >= 0 )
        {
          v7 = *((_QWORD *)this + 19);
          if ( v7 )
          {
            *((_QWORD *)this + 19) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          result = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))a2->QueryService)(
                     a2,
                     &unk_1804A7208,
                     &GUID_b8e97d25_4032_4a8e_9521_528efa5f4459,
                     (char *)this + 152);
          if ( (int)result >= 0 )
          {
            v8 = *((_QWORD *)this + 21);
            if ( v8 )
            {
              *((_QWORD *)this + 21) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            }
            return ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                     a2,
                     &GUID_d6f29401_6ea3_4757_a73c_b30abb699dc3,
                     &GUID_d6f29401_6ea3_4757_a73c_b30abb699dc3,
                     (char *)this + 168);
          }
        }
      }
    }
  }
  return result;
}
