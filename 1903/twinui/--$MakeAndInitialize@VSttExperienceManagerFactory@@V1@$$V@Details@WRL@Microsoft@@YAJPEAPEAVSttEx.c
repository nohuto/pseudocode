/*
 * XREFs of ??$MakeAndInitialize@VSttExperienceManagerFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceManagerFactory@@@Z @ 0x18004339C
 * Callers:
 *     ??$CreateClassFactory@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800432F0 (--$CreateClassFactory@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SttExperienceManagerFactory,SttExperienceManagerFactory,>(
        SttExperienceManagerFactory **result)
{
  unsigned int v1; // edi
  SttExperienceManagerFactory *v3; // rax
  SttExperienceManagerFactory *v4; // rbx

  v1 = 0;
  *result = 0LL;
  v3 = (SttExperienceManagerFactory *)operator new(0x18uLL, &std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3->refcount_ = 1;
    v3->flags_ = 4;
    v3->__vftable = (SttExperienceManagerFactory_vtbl *)SttExperienceManagerFactory::`vftable';
    ((void (__fastcall *)(SttExperienceManagerFactory *))SttExperienceManagerFactory::`vftable'[1])(v3);
    *result = v4;
    v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
