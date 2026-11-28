/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18024CD94
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18024E3E0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x18024D52C (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x18024FFAC (-RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorManager,IUnknown,>(_QWORD *a1)
{
  CImmersiveMonitorManager *v2; // rax
  int v3; // edi
  CImmersiveMonitorManager *v4; // rbx

  *a1 = 0LL;
  v2 = (CImmersiveMonitorManager *)operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CImmersiveMonitorManager::CImmersiveMonitorManager(v2);
    v3 = CImmersiveMonitorManager::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CImmersiveMonitorManager *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CImmersiveMonitorManager *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
