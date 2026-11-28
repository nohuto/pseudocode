/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180393828
 * Callers:
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180394A38 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesCharmProjectionManager@@QEAA@XZ @ 0x180393C00 (--0DevicesCharmProjectionManager@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager,>(
        IDevicesCharmProjectionManager **result)
{
  DevicesCharmProjectionManager *v1; // rax
  unsigned int v2; // edi
  __int64 (__fastcall ***v3)(_QWORD, GUID *, IDevicesCharmProjectionManager ***); // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, IDevicesCharmProjectionManager ***); // rbx

  DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager = 0LL;
  v1 = (DevicesCharmProjectionManager *)operator new(0x78uLL, &std::nothrow);
  if ( v1 )
  {
    DevicesCharmProjectionManager::DevicesCharmProjectionManager(v1);
    v4 = v3;
    v2 = (**v3)(
           v3,
           &GUID_1d81f0a7_cd3a_48ea_8865_b405c773e280,
           &DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IDevicesCharmProjectionManager ***)))(*v4)[2])(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
