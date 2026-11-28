/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x18006AA40
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18006B400 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800355D4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A360 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x18006BCEC (--0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800869AC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::SubscribeToServices(RTL_SRWLOCK *this)
{
  int CallbackArray; // edi
  RTL_SRWLOCK *v3; // r14
  unsigned int i; // esi
  struct IObjectArray *v5; // rbx
  unsigned int v6; // r9d
  struct IObjectArray *v7; // rbx
  unsigned __int64 *v9; // [rsp+28h] [rbp-38h]
  unsigned __int64 *v10[2]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF
  int v13; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+98h] [rbp+38h] BYREF
  struct IObjectArray *v15; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+48h] BYREF

  v10[1] = (unsigned __int64 *)-2LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v15);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 11, &v15);
  if ( CallbackArray >= 0 )
  {
    v3 = this - 9;
    CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
      (CNonLockingImmersiveMonitor *)v11,
      (struct IImmersiveMonitorInternal *)((unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64)));
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v15->lpVtbl->GetCount)(v15, &v14);
    v13 = CallbackArray;
    for ( i = 0; v13 >= 0; CallbackArray = v13 )
    {
      if ( i >= v14 )
        break;
      v10[0] = 0LL;
      v5 = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, unsigned __int64 **))v5->lpVtbl->GetAt)(
             v5,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             v10) >= 0 )
      {
        CallbackArray = (*(__int64 (__fastcall **)(unsigned __int64 *, _BYTE *))(*v10[0] + 32))(v10[0], v11);
        v13 = CallbackArray;
      }
      v16 = 0LL;
      if ( CallbackArray >= 0 )
      {
        v7 = v15;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v7->lpVtbl->GetAt)(
               v7,
               i,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v16) >= 0 )
          v13 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v16 + 24LL))(v16, v3);
      }
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v13,
        L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
        (const unsigned __int16 *)0x3F8,
        v6,
        0LL,
        v9,
        v10[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
      ++i;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v15);
  return (unsigned int)CallbackArray;
}
