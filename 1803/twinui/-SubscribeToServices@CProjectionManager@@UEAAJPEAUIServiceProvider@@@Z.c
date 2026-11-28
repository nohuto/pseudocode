/*
 * XREFs of ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D8420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 */

__int64 __fastcall CProjectionManager::SubscribeToServices(CProjectionManager *this, struct IServiceProvider *a2)
{
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  unsigned int v9; // ebx
  int v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &v12);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v11,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x103,
         v4,
         0LL) )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v12 + 24LL))(
            v12,
            ((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64),
            (char *)this + 192);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v11,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x109,
         v5,
         0LL) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
            a2,
            &IID_IImmersiveApplicationNotificationService,
            &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
            &v13);
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v13 + 24LL))(
              v13,
              ((unsigned __int64)this + 88) & -(__int64)(this != (CProjectionManager *)72),
              (char *)this + 196);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v11,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x114,
         v6,
         0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
    v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v12)(
            v12,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (char *)this + 200);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v11,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x119,
         v7,
         0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
    v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &IID_IAppViewManager,
            &GUID_0aae586b_12be_4521_9e84_624c4833ff79,
            (char *)this + 208);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v11,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x11E,
         v8,
         0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           (char *)this + 216);
  }
  else
  {
    v9 = v11;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v9;
}
