/*
 * XREFs of ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007ED90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800869AC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::SubscribeToServices(CBamThrottleSettings *this, struct IServiceProvider *a2)
{
  unsigned int v4; // r9d
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rbx
  unsigned __int64 *v8; // [rsp+28h] [rbp-18h]
  int v9; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+80h] [rbp+40h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  if ( *((_DWORD *)this + 74) )
  {
    v5 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v11);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v9,
           L"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
           (const unsigned __int16 *)0x1B4,
           v4,
           0LL,
           v8,
           (unsigned __int64 *)0xFFFFFFFFFFFFFFFELL) )
    {
      (*(void (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v11 + 24LL))(
        v11,
        &unk_18048D0E0,
        7LL,
        ((unsigned __int64)this + 96) & -(__int64)(this != (CBamThrottleSettings *)40),
        (char *)this + 280);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 34);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (char *)this + 272);
    if ( v5 >= 0 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 34);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
      v5 = (**v6)(v6, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, &v10);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v10 + 24LL))(
               v10,
               ((unsigned __int64)this + 104) & -(__int64)(this != (CBamThrottleSettings *)40),
               (char *)this + 284);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  return (unsigned int)v5;
}
