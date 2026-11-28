/*
 * XREFs of ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800218FC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::SubscribeToServices(CBamThrottleSettings *this, struct IServiceProvider *a2)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rbx
  int v8; // [rsp+70h] [rbp+30h] BYREF
  __int64 v9; // [rsp+80h] [rbp+40h] BYREF
  __int64 v10; // [rsp+88h] [rbp+48h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  if ( *((_DWORD *)this + 74) )
  {
    v4 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v10);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v8,
           L"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
           (const unsigned __int16 *)0x1BB,
           v5,
           0LL) )
    {
      (*(void (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v10 + 24LL))(
        v10,
        &unk_1804B0668,
        7LL,
        ((unsigned __int64)this + 96) & -(__int64)(this != (CBamThrottleSettings *)40),
        (char *)this + 280);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 34);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (char *)this + 272);
    if ( v4 >= 0 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 34);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v9);
      v4 = (**v6)(v6, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, &v9);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v9 + 24LL))(
               v9,
               ((unsigned __int64)this + 104) & -(__int64)(this != (CBamThrottleSettings *)40),
               (char *)this + 284);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
  return (unsigned int)v4;
}
