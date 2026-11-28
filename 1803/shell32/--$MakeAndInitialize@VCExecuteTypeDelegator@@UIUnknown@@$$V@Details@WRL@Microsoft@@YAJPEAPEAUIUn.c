/*
 * XREFs of ??$MakeAndInitialize@VCExecuteTypeDelegator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18035F510
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18035F6E0 (-CreateInstance@-$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CExecuteTypeDelegator@@QEAA@XZ @ 0x18035F584 (--0CExecuteTypeDelegator@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExecuteTypeDelegator,IUnknown,>(_QWORD *a1)
{
  CExecuteTypeDelegator *v2; // rax
  unsigned int v3; // edi
  CExecuteTypeDelegator *v4; // rbx

  *a1 = 0LL;
  v2 = (CExecuteTypeDelegator *)operator new((DirectUI *)0x90, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CExecuteTypeDelegator::CExecuteTypeDelegator(v2);
    v3 = (**(__int64 (__fastcall ***)(CExecuteTypeDelegator *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CExecuteTypeDelegator *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
