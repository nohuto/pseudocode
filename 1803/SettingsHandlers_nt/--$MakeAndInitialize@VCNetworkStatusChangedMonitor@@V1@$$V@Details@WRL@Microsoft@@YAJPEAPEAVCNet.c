/*
 * XREFs of ??$MakeAndInitialize@VCNetworkStatusChangedMonitor@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNetworkStatusChangedMonitor@@@Z @ 0x180053610
 * Callers:
 *     ?OnSingletonInit@CNetworkStatusMonitorSingleton@@MEAAJXZ @ 0x180053BC0 (-OnSingletonInit@CNetworkStatusMonitorSingleton@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180018364 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CNetworkStatusChangedMonitor@@QEAA@XZ @ 0x1800538C0 (--0CNetworkStatusChangedMonitor@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CNetworkStatusChangedMonitor@@QEAAJXZ @ 0x180053CD4 (-RuntimeClassInitialize@CNetworkStatusChangedMonitor@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNetworkStatusChangedMonitor,CNetworkStatusChangedMonitor,>(
        CNetworkStatusChangedMonitor **a1)
{
  void *v2; // rax
  int v3; // edi
  CNetworkStatusChangedMonitor *v4; // rbx
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  CNetworkStatusChangedMonitor *v7; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CNetworkStatusChangedMonitor::CNetworkStatusChangedMonitor((CNetworkStatusChangedMonitor *)v2);
    v7 = v4;
    v6 = 0LL;
    v3 = CNetworkStatusChangedMonitor::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(CNetworkStatusChangedMonitor *))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v6);
  return (unsigned int)v3;
}
