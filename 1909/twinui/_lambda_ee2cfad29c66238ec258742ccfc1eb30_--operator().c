/*
 * XREFs of _lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator() @ 0x1801A9618
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___::Run @ 0x1801B0A50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801A5898 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Wind.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801AB3D0 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 */

void __fastcall lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  PVOID Ptr; // rbx
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rbx
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rbx
  RTL_SRWLOCK *v9; // rax
  int v10[2]; // [rsp+30h] [rbp-50h] BYREF
  int (__fastcall ***v11)(_QWORD, GUID *, RTL_SRWLOCK *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h] BYREF
  void *v16; // [rsp+68h] [rbp-18h] BYREF

  v10[0] = 0;
  if ( (int)CConnectedSearchShellService::GetLocationAwarenessSetting(
              (CConnectedSearchShellService *)&(*a1)[17],
              v10,
              0LL) >= 0
    && v10[0] )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v14, *a1 + 67);
    v2 = *a1;
    if ( !LOBYTE((*a1)[68].Ptr) )
    {
      v11 = 0LL;
      LOBYTE(v2[68].Ptr) = 1;
      Ptr = (*a1)[74].Ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      if ( (*(int (__fastcall **)(PVOID, PVOID, PVOID, int (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *)))(*(_QWORD *)Ptr + 112LL))(
             Ptr,
             (*a1)[76].Ptr,
             (*a1)[77].Ptr,
             &v11) >= 0 )
      {
        v4 = *a1;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&(*a1)[75]);
        if ( (**v11)(v11, &GUID_00000036_0000_0000_c000_000000000046, v4 + 75) >= 0 )
        {
          v12 = 0LL;
          v5 = (__int64)v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Geolocation::Geoposition *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *>>(
                      v5,
                      v6,
                      v7) >= 0
            && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, &v12) >= 0 )
          {
            *(_QWORD *)v10 = 0LL;
            v8 = v12;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, v10) >= 0
              && (*(int (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v10 + 56LL))(*(_QWORD *)v10, &v15) >= 0
              && (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)v10 + 48LL))(*(_QWORD *)v10, (char *)&v15 + 8) >= 0
              && (*(int (__fastcall **)(_QWORD, void **))(**(_QWORD **)v10 + 72LL))(*(_QWORD *)v10, &v16) >= 0 )
            {
              Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, *a1 + 69);
              v9 = *a1;
              *(_OWORD *)&v9[70].Ptr = v15;
              v9[72].Ptr = v16;
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      v2 = *a1;
    }
    LOBYTE(v2[68].Ptr) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  }
}
