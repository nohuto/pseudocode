/*
 * XREFs of ??$MakeAndInitialize@VGlobalRudeWindowManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowManagerClassFactory@@@Z @ 0x18004389C
 * Callers:
 *     ??$CreateClassFactory@VGlobalRudeWindowManagerClassFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800437F0 (--$CreateClassFactory@VGlobalRudeWindowManagerClassFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowManagerClassFactory,GlobalRudeWindowManagerClassFactory,>(
        GlobalRudeWindowManagerClassFactory **result)
{
  unsigned int v1; // edi
  GlobalRudeWindowManagerClassFactory *v3; // rax
  GlobalRudeWindowManagerClassFactory *v4; // rbx

  v1 = 0;
  *result = 0LL;
  v3 = (GlobalRudeWindowManagerClassFactory *)operator new(0x18uLL, &std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3->refcount_ = 1;
    v3->flags_ = 4;
    v3->__vftable = (GlobalRudeWindowManagerClassFactory_vtbl *)GlobalRudeWindowManagerClassFactory::`vftable';
    ((void (__fastcall *)(GlobalRudeWindowManagerClassFactory *))GlobalRudeWindowManagerClassFactory::`vftable'[1])(v3);
    *result = v4;
    v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
