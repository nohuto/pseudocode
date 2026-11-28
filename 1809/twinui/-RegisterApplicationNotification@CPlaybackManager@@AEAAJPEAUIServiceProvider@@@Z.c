/*
 * XREFs of ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18002072C
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001FFE0 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::RegisterApplicationNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  int v2; // ebx
  char *v3; // rsi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (char *)this + 224;
  if ( !*((_DWORD *)this + 56) )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v7);
    v2 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v7);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v7 + 24LL))(v7, (char *)this + 136, v3);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v7);
  }
  return (unsigned int)v2;
}
