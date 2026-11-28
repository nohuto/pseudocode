/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x18007A820
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18002D9C0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800218FC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x18002DBF0 (--0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800426BC (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::SubscribeToServices(RTL_SRWLOCK *this)
{
  int CallbackArray; // edi
  RTL_SRWLOCK *v3; // r14
  unsigned int i; // esi
  struct IObjectArray *v5; // rbx
  __int64 v6; // r9
  struct IObjectArray *v7; // rbx
  __int64 v9[2]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF
  int v12; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+98h] [rbp+38h] BYREF
  struct IObjectArray *v14; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+48h] BYREF

  v9[1] = -2LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v14);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 11, &v14);
  if ( CallbackArray >= 0 )
  {
    v3 = this - 9;
    CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
      (CNonLockingImmersiveMonitor *)v10,
      (struct IImmersiveMonitorInternal *)((unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64)));
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v14->lpVtbl->GetCount)(v14, &v13);
    v12 = CallbackArray;
    for ( i = 0; v12 >= 0; CallbackArray = v12 )
    {
      if ( i >= v13 )
        break;
      v9[0] = 0LL;
      v5 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v5->lpVtbl->GetAt)(
             v5,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             v9) >= 0 )
      {
        CallbackArray = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9[0] + 32LL))(v9[0], v10);
        v12 = CallbackArray;
      }
      v15 = 0LL;
      if ( CallbackArray >= 0 )
      {
        v7 = v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v7->lpVtbl->GetAt)(
               v7,
               i,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v15) >= 0 )
          v12 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v15 + 24LL))(v15, v3);
      }
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v12,
        L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
        (const unsigned __int16 *)0x3D9,
        v6,
        0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
      ++i;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v14);
  return (unsigned int)CallbackArray;
}
