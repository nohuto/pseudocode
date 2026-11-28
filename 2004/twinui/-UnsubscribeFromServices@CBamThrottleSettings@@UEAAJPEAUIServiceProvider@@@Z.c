/*
 * XREFs of ?UnsubscribeFromServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x18015BB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBamThrottleSettings::UnsubscribeFromServices(
        CBamThrottleSettings *this,
        struct IServiceProvider *a2)
{
  _TP_TIMER *v4; // rcx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v6; // rdx
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF
  __int64 v9; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+78h] [rbp+38h] BYREF

  v10 = 0LL;
  v4 = (_TP_TIMER *)*((_QWORD *)this + 16);
  if ( v4 )
  {
    SetThreadpoolTimer(v4, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 16), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 16));
  }
  v9 = 0LL;
  if ( *((_DWORD *)this + 70) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v9) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *((unsigned int *)this + 70));
  }
  if ( *((_DWORD *)this + 71) )
  {
    v8 = 0LL;
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 34);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    if ( (**v5)(v5, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, &v8) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, *((unsigned int *)this + 71));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  AcquireSRWLockExclusive((PSRWLOCK)this + 17);
  v6 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = v10;
  v10 = v6;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return 0LL;
}
