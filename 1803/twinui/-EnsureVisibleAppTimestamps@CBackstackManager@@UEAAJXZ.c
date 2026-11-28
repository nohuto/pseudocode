/*
 * XREFs of ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x1801041D0
 * Callers:
 *     ?ResumeUpdates@CBackstackManager@@UEAAJXZ @ 0x180104BB0 (-ResumeUpdates@CBackstackManager@@UEAAJXZ.c)
 *     ?SuspendUpdates@CBackstackManager@@UEAAJXZ @ 0x180104F10 (-SuspendUpdates@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180105368 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CBackstackManager::EnsureVisibleAppTimestamps(IUnknown **this)
{
  unsigned int i; // edi
  void *v3; // rbx
  unsigned int v5; // [rsp+40h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp+30h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(this - 9),
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v5) >= 0 )
  {
    punk = 0LL;
    for ( i = 0; i < v5; ++i )
    {
      v3 = ppvOut;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
      if ( (*(int (__fastcall **)(void *, _QWORD, IUnknown **))(*(_QWORD *)v3 + 40LL))(v3, i, &punk) >= 0 )
        CBackstackManager::_EnsureVisibleAppTimestampsForMonitor((CBackstackManager *)(this - 11), punk);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
