/*
 * XREFs of ??$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802F2C2C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSearchSuggestionsService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F2DA0 (-CreateInstance@-$SimpleClassFactory@VCSearchSuggestionsService@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CSearchSuggestionsService@@QEAA@XZ @ 0x1802F2CA0 (--0CSearchSuggestionsService@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchSuggestionsService,IUnknown,>(_QWORD *a1)
{
  CSearchSuggestionsService *v2; // rax
  unsigned int v3; // edi
  CSearchSuggestionsService *v4; // rbx

  *a1 = 0LL;
  v2 = (CSearchSuggestionsService *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CSearchSuggestionsService::CSearchSuggestionsService(v2);
    v3 = (**(__int64 (__fastcall ***)(CSearchSuggestionsService *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CSearchSuggestionsService *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
