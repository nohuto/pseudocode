/*
 * XREFs of ?SubscribeToServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@@Z @ 0x180054850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::SubscribeToServices(
        CIconicRepresentationLoader *this,
        struct IServiceProvider *a2)
{
  int v3; // edi
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v6);
  if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v6) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v6 + 24LL))(
           v6,
           803LL,
           ((unsigned __int64)this + 64) & -(__int64)(this != (CIconicRepresentationLoader *)24),
           (char *)this + 96);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v6 + 24LL))(
             v6,
             798LL,
             ((unsigned __int64)this + 64) & -(__int64)(this != (CIconicRepresentationLoader *)24),
             (char *)this + 100);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 120LL))(v6);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v6);
  return (unsigned int)v3;
}
