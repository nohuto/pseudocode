/*
 * XREFs of ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18024E460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x18024E630 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x18024F260 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180250640 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x1802510D4 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     McTemplateU0qpqq @ 0x180251C5C (McTemplateU0qpqq.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::CreatePerMonitorComponents(CImmersiveMonitor *this, char a2)
{
  __int64 v4; // r8
  HRESULT v5; // ebx
  unsigned int i; // esi
  void *v7; // rbx
  int v9; // [rsp+28h] [rbp-18h]
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+40h] BYREF

  v11 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v4 = *((_QWORD *)this + 9);
    v9 = *(_DWORD *)(v4 + 52);
    McTemplateU0qpqq(
      (_DWORD)this,
      (unsigned int)&Immersive_Monitor_CreatePerMonitorComponents,
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)v4,
      *(_DWORD *)(v4 + 48),
      v9,
      -2LL);
  }
  ppvOut = 0LL;
  punk = 0LL;
  v11 = 2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 5) + 32LL))(
    (char *)this - 40,
    &GUID_00000000_0000_0000_c000_000000000046,
    &punk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(
         punk,
         &IID_IImmersiveShellCreationBehavior,
         &GUID_ac46f07f_3544_48d9_b2d3_f57b388ae361,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL, &v11);
    for ( i = 0; v5 >= 0; ++i )
    {
      if ( i >= v11 )
        break;
      punk = 0LL;
      v7 = ppvOut;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v7 + 80LL))(
             v7,
             1LL,
             i,
             &GUID_00000000_0000_0000_c000_000000000046,
             &punk);
      if ( v5 >= 0 )
        v5 = CImmersiveMonitor::_ConnectObjectNoLock((CImmersiveMonitor *)((char *)this - 72), punk);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    }
  }
  if ( a2 )
  {
    if ( v5 < 0 )
      goto LABEL_14;
    v5 = CImmersiveMonitor::SubscribeToServices(this);
    if ( v5 < 0 )
      goto LABEL_14;
    v5 = CImmersiveMonitor::PerformDelayedInitialization(this);
  }
  if ( v5 < 0 )
LABEL_14:
    CImmersiveMonitor::DestroyPerMonitorComponents(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
