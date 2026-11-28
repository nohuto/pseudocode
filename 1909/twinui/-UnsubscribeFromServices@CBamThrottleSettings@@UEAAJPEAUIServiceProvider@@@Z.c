/*
 * XREFs of ?UnsubscribeFromServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x18017B4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBamThrottleSettings::UnsubscribeFromServices(
        CBamThrottleSettings *this,
        struct IServiceProvider *a2)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // rdx
  __int64 v7; // [rsp+60h] [rbp+20h] BYREF
  __int64 v8; // [rsp+70h] [rbp+30h] BYREF
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  if ( *((_DWORD *)this + 70) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v8) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, *((unsigned int *)this + 70));
  }
  if ( *((_DWORD *)this + 71) )
  {
    v7 = 0LL;
    v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 34);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    if ( (**v4)(v4, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, &v7) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 71));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  AcquireSRWLockExclusive((PSRWLOCK)this + 17);
  v5 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = v9;
  v9 = v5;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  return 0LL;
}
