/*
 * XREFs of ??$MakeAndInitialize@VBroadcastDVRComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002D824
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VBroadcastDVRComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002D7B0 (-CreateInstance@-$SimpleClassFactory@VBroadcastDVRComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ?RuntimeClassInitialize@BroadcastDVRComponent@@QEAAJXZ @ 0x18002D8D0 (-RuntimeClassInitialize@BroadcastDVRComponent@@QEAAJXZ.c)
 *     ??0BroadcastDVRComponent@@QEAA@XZ @ 0x180052808 (--0BroadcastDVRComponent@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BroadcastDVRComponent,IUnknown,>(IUnknown **result)
{
  BroadcastDVRComponent *v2; // rax
  BroadcastDVRComponent *v3; // rax
  BroadcastDVRComponent *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (BroadcastDVRComponent *)operator new(0x288uLL, &std::nothrow);
  if ( v2 )
  {
    BroadcastDVRComponent::BroadcastDVRComponent(v2);
    v4 = v3;
    v5 = BroadcastDVRComponent::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
      v5 = v4->QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v4 )
      v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
