/*
 * XREFs of ??$MakeAndInitialize@VComponentUIPlugin@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180069DD4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VComponentUIPlugin@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180069D60 (-CreateInstance@-$SimpleClassFactory@VComponentUIPlugin@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ?RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ @ 0x180069E80 (-RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ.c)
 *     ??0ComponentUIPlugin@@QEAA@XZ @ 0x18006A854 (--0ComponentUIPlugin@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ComponentUIPlugin,IUnknown,>(_QWORD *a1)
{
  ComponentUIPlugin *v2; // rax
  ComponentUIPlugin *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (ComponentUIPlugin *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = ComponentUIPlugin::ComponentUIPlugin(v2);
    v4 = ComponentUIPlugin::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(ComponentUIPlugin *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(ComponentUIPlugin *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
