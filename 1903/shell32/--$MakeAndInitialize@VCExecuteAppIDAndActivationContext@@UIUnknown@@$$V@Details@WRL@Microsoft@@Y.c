/*
 * XREFs of ??$MakeAndInitialize@VCExecuteAppIDAndActivationContext@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C36B0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C3810 (-CreateInstance@-$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@UEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CExecuteAppIDAndActivationContext@@QEAA@XZ @ 0x1803C3728 (--0CExecuteAppIDAndActivationContext@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExecuteAppIDAndActivationContext,IUnknown,>(_QWORD *a1)
{
  CExecuteAppIDAndActivationContext *v2; // rax
  unsigned int v3; // edi
  CExecuteAppIDAndActivationContext *v4; // rbx

  *a1 = 0LL;
  v2 = (CExecuteAppIDAndActivationContext *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CExecuteAppIDAndActivationContext::CExecuteAppIDAndActivationContext(v2);
    v3 = (**(__int64 (__fastcall ***)(CExecuteAppIDAndActivationContext *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CExecuteAppIDAndActivationContext *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
