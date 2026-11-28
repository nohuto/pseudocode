/*
 * XREFs of ??$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCObservableObjectFactory@@@Z @ 0x1803A598C
 * Callers:
 *     ??$CreateActivationFactory@VCObservableObjectFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803A4C60 (--$CreateActivationFactory@VCObservableObjectFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreator.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CObservableObjectFactory@@QEAA@XZ @ 0x1803A6A88 (--0CObservableObjectFactory@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableObjectFactory,CObservableObjectFactory,>(
        CObservableObjectFactory **a1)
{
  unsigned int v1; // ebx
  CObservableObjectFactory *v3; // rax
  CObservableObjectFactory *v4; // rax
  CObservableObjectFactory *v5; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (CObservableObjectFactory *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CObservableObjectFactory::CObservableObjectFactory(v3);
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(CObservableObjectFactory *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(CObservableObjectFactory *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
