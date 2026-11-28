/*
 * XREFs of ??$MakeAndInitialize@VGamingOverlayExperienceManagerFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGamingOverlayExperienceManagerFactory@@@Z @ 0x18004479C
 * Callers:
 *     ??$CreateClassFactory@VGamingOverlayExperienceManagerFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800446F0 (--$CreateClassFactory@VGamingOverlayExperienceManagerFactory@@@Details@WRL@Microsoft@@YAJPEAIPEB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GamingOverlayExperienceManagerFactory,GamingOverlayExperienceManagerFactory,>(
        GamingOverlayExperienceManagerFactory **result)
{
  unsigned int v1; // edi
  GamingOverlayExperienceManagerFactory *v3; // rax
  GamingOverlayExperienceManagerFactory *v4; // rbx

  v1 = 0;
  *result = 0LL;
  v3 = (GamingOverlayExperienceManagerFactory *)operator new(0x18uLL, &std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3->refcount_ = 1;
    v3->flags_ = 4;
    v3->__vftable = (GamingOverlayExperienceManagerFactory_vtbl *)GamingOverlayExperienceManagerFactory::`vftable';
    ((void (__fastcall *)(GamingOverlayExperienceManagerFactory *))GamingOverlayExperienceManagerFactory::`vftable'[1])(v3);
    *result = v4;
    v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
