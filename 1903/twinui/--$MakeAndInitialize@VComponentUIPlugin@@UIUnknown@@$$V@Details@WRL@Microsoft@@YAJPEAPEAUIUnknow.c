/*
 * XREFs of ??$MakeAndInitialize@VComponentUIPlugin@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019FC10
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VComponentUIPlugin@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A1210 (-CreateInstance@-$SimpleClassFactory@VComponentUIPlugin@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0ComponentUIPlugin@@QEAA@XZ @ 0x1801A03D8 (--0ComponentUIPlugin@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ @ 0x1801A1FAC (-RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ComponentUIPlugin,IUnknown,>(IUnknown **result)
{
  ComponentUIPlugin *v2; // rax
  int v3; // edi
  ComponentUIPlugin *v4; // rax
  ComponentUIPlugin *v5; // rbx

  *result = 0LL;
  v2 = (ComponentUIPlugin *)operator new(0x158uLL, &std::nothrow);
  if ( v2 )
  {
    ComponentUIPlugin::ComponentUIPlugin(v2);
    v5 = v4;
    v3 = ComponentUIPlugin::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = v5->QueryInterface(v5, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v5 )
      v5->Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
