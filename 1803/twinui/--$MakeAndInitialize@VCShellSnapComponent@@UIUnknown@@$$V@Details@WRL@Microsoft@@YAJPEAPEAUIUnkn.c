/*
 * XREFs of ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180334E9C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellSnapComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803356B0 (-CreateInstance@-$SimpleClassFactory@VCShellSnapComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CShellSnapComponent@@QEAA@XZ @ 0x1803350CC (--0CShellSnapComponent@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x180336A10 (-RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellSnapComponent,IUnknown,>(_QWORD *a1)
{
  CShellSnapComponent *v2; // rax
  int v3; // edi
  CShellSnapComponent *v4; // rbx

  *a1 = 0LL;
  v2 = (CShellSnapComponent *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CShellSnapComponent::CShellSnapComponent(v2);
    v3 = CShellSnapComponent::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CShellSnapComponent *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CShellSnapComponent *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
