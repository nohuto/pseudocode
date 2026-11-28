/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800606F4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180060680 (-CreateInstance@-$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x1800607A0 (-RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180060BB4 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorManager,IUnknown,>(_QWORD *a1)
{
  CImmersiveMonitorManager *v2; // rax
  CImmersiveMonitorManager *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (CImmersiveMonitorManager *)operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveMonitorManager::CImmersiveMonitorManager(v2);
    v4 = CImmersiveMonitorManager::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CImmersiveMonitorManager *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CImmersiveMonitorManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
