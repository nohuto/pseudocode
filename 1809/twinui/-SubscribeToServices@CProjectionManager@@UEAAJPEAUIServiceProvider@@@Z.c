/*
 * XREFs of ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001F500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800218FC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::SubscribeToServices(CProjectionManager *this, struct IServiceProvider *a2)
{
  unsigned int v4; // r9d
  unsigned int v5; // r9d
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned __int64 *v12; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v13; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v14; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v15; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v16; // [rsp+28h] [rbp-8h]
  unsigned __int64 *savedregs; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsa; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsb; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsc; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsd; // [rsp+30h] [rbp+0h]
  int v22; // [rsp+68h] [rbp+38h] BYREF
  __int64 v23; // [rsp+70h] [rbp+40h] BYREF
  __int64 v24; // [rsp+78h] [rbp+48h] BYREF

  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v23);
  v22 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &v23);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v22,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x103,
         v4,
         0LL,
         v12,
         savedregs) )
  {
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v23 + 24LL))(
            v23,
            ((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64),
            (char *)this + 192);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v22,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x109,
         v5,
         0LL,
         v13,
         savedregsa) )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v24);
    v22 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
            a2,
            &IID_IImmersiveApplicationNotificationService,
            &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
            &v24);
    if ( v22 >= 0 )
      v22 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v24 + 24LL))(
              v24,
              ((unsigned __int64)this + 88) & -(__int64)(this != (CProjectionManager *)72),
              (char *)this + 196);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v24);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v22,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x114,
         v6,
         0LL,
         v14,
         savedregsb) )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 25);
    v22 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v23)(
            v23,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (char *)this + 200);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v22,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x119,
         v7,
         0LL,
         v15,
         savedregsc) )
  {
    v9 = *((_QWORD *)this + 26);
    if ( v9 )
    {
      *((_QWORD *)this + 26) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v22 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &IID_IAppViewManager,
            &GUID_0aae586b_12be_4521_9e84_624c4833ff79,
            (char *)this + 208);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v22,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x11E,
         v8,
         0LL,
         v16,
         savedregsd) )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 27);
    v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
            a2,
            &SID_ImmersiveApplicationArrayService,
            &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
            (char *)this + 216);
  }
  else
  {
    v10 = v22;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v23);
  return v10;
}
