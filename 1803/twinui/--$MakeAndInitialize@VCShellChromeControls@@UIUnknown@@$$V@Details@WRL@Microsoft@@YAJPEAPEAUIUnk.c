/*
 * XREFs of ??$MakeAndInitialize@VCShellChromeControls@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18012249C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellChromeControls@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801237D0 (-CreateInstance@-$SimpleClassFactory@VCShellChromeControls@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CShellChromeControls@@QEAA@XZ @ 0x180123004 (--0CShellChromeControls@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CShellChromeControls@@QEAAJXZ @ 0x180124354 (-RuntimeClassInitialize@CShellChromeControls@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellChromeControls,IUnknown,>(_QWORD *a1)
{
  CShellChromeControls *v2; // rax
  int v3; // edi
  CShellChromeControls *v4; // rbx

  *a1 = 0LL;
  v2 = (CShellChromeControls *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CShellChromeControls::CShellChromeControls(v2);
    v3 = CShellChromeControls::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CShellChromeControls *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CShellChromeControls *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
