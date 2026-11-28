/*
 * XREFs of ?SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001F400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800218FC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::SubscribeToServices(CApplicationPreLaunch *this, struct IServiceProvider *a2)
{
  char *v2; // rbx
  unsigned int v5; // r9d
  int v6; // ebx
  unsigned __int64 *v8; // [rsp+28h] [rbp-10h]
  unsigned __int64 *v9; // [rsp+30h] [rbp-8h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 128;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 16);
  LODWORD(v10) = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &SID_ImmersiveApplicationArrayService,
                   &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                   v2);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v10,
         L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
         (const unsigned __int16 *)0x31C,
         v5,
         0LL,
         v8,
         v9) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v10);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v10 + 24LL))(
             v10,
             ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 40) >> 64),
             (char *)this + 120);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)v10;
  }
  return (unsigned int)v6;
}
