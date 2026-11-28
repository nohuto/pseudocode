/*
 * XREFs of ?UnsubscribeFromServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@@Z @ 0x18024DDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::UnsubscribeFromServices(
        CIconicRepresentationLoader *this,
        struct IServiceProvider *a2)
{
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v5);
  if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v5) >= 0 )
  {
    if ( *((_DWORD *)this + 24) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
    if ( *((_DWORD *)this + 25) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v5);
  return 0LL;
}
