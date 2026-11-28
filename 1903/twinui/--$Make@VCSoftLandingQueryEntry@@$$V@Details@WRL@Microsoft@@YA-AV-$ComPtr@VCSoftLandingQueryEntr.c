/*
 * XREFs of ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1803DF828
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1803DFB80 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CSoftLandingQueryEntry@@QEAA@XZ @ 0x1803DFA0C (--0CSoftLandingQueryEntry@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CSoftLandingQueryEntry> *__fastcall Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(
        Microsoft::WRL::ComPtr<CSoftLandingQueryEntry> *result)
{
  CSoftLandingQueryEntry *v2; // rax
  CSoftLandingQueryEntry *v3; // rbx
  CSoftLandingQueryEntry *v4; // rax
  CSoftLandingQueryEntry *v5; // rbx

  result->ptr_ = 0LL;
  v2 = (CSoftLandingQueryEntry *)operator new(0x30uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, sizeof(CSoftLandingQueryEntry));
    CSoftLandingQueryEntry::CSoftLandingQueryEntry(v3);
    v5 = v4;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
