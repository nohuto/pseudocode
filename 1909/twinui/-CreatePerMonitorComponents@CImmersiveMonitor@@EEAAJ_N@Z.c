/*
 * XREFs of ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180021470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8B4 (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18001E8FC (--1-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180022014 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072590 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180072720 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ??$?0AEBKAEBQEAUHMONITOR__@@AEBUtagRECT@@AEA_N@CreatePerMonitorComponents@MonitorManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEBKAEBQEAUHMONITOR__@@AEBUtagRECT@@AEA_N@Z @ 0x18008AC24 (--$-0AEBKAEBQEAUHMONITOR__@@AEBUtagRECT@@AEA_N@CreatePerMonitorComponents@MonitorManagerTelemetr.c)
 *     ?Stop@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18008AD08 (-Stop@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     McTemplateU0qpqq @ 0x18008D5A8 (McTemplateU0qpqq.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802D6FE0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::CreatePerMonitorComponents(CImmersiveMonitor *this, char a2)
{
  __int64 v4; // rcx
  HRESULT v5; // ebx
  unsigned int i; // edi
  void *v7; // rbx
  int v9; // [rsp+30h] [rbp-D8h]
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C8h]
  IUnknown *punk; // [rsp+48h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B8h] BYREF
  struct IUnknown *v14[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v15[40]; // [rsp+68h] [rbp-A0h] BYREF

  v14[1] = (struct IUnknown *)-2LL;
  LOBYTE(v10) = a2;
  LODWORD(v11) = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v4 = *((_QWORD *)this + 9);
    v9 = *(_DWORD *)(v4 + 52);
    McTemplateU0qpqq(
      v4,
      (unsigned int)&Immersive_Monitor_CreatePerMonitorComponents,
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)v4,
      *(_DWORD *)(v4 + 48),
      v9,
      v10,
      v11);
  }
  MonitorManagerTelemetry::CreatePerMonitorComponents::CreatePerMonitorComponents(
    (unsigned int)v15,
    a2,
    *((_QWORD *)this + 9) + 8,
    *((_QWORD *)this + 9),
    *((_QWORD *)this + 9) + 48LL,
    (__int64)&v10);
  ppvOut = 0LL;
  punk = 0LL;
  LODWORD(v11) = 2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 5) + 32LL))(
    (char *)this - 40,
    &GUID_00000000_0000_0000_c000_000000000046,
    &punk);
  LODWORD(v11) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(
         punk,
         &IID_IImmersiveShellCreationBehavior,
         &GUID_ac46f07f_3544_48d9_b2d3_f57b388ae361,
         &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, IUnknown **))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL, &punk);
    for ( i = 0; v5 >= 0; ++i )
    {
      if ( i >= (unsigned int)punk )
        break;
      v14[0] = 0LL;
      v7 = ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v7 + 80LL))(
             v7,
             1LL,
             i,
             &GUID_00000000_0000_0000_c000_000000000046,
             v14);
      if ( v5 >= 0 )
        v5 = CImmersiveMonitor::_ConnectObjectNoLock((CImmersiveMonitor *)((char *)this - 72), v14[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
    }
  }
  if ( a2 )
  {
    if ( v5 < 0 )
      goto LABEL_15;
    v5 = CImmersiveMonitor::SubscribeToServices(this);
    if ( v5 < 0 )
      goto LABEL_15;
    v5 = CImmersiveMonitor::PerformDelayedInitialization(this);
  }
  if ( v5 < 0 )
LABEL_15:
    CImmersiveMonitor::DestroyPerMonitorComponents(this);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15, (unsigned int)v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v15[0] = &MonitorManagerTelemetry::CreatePerMonitorComponents::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
  return (unsigned int)v5;
}
