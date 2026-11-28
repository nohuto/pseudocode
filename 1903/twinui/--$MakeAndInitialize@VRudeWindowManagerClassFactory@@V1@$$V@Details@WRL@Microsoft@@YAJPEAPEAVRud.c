/*
 * XREFs of ??$MakeAndInitialize@VRudeWindowManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRudeWindowManagerClassFactory@@@Z @ 0x18004375C
 * Callers:
 *     ??$CreateClassFactory@VRudeWindowManagerClassFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800436B0 (--$CreateClassFactory@VRudeWindowManagerClassFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreator.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RudeWindowManagerClassFactory,RudeWindowManagerClassFactory,>(
        RudeWindowManagerClassFactory **result)
{
  unsigned int v1; // edi
  RudeWindowManagerClassFactory *v3; // rax
  RudeWindowManagerClassFactory *v4; // rbx

  v1 = 0;
  *result = 0LL;
  v3 = (RudeWindowManagerClassFactory *)operator new(0x18uLL, &std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3->refcount_ = 1;
    v3->flags_ = 4;
    v3->__vftable = (RudeWindowManagerClassFactory_vtbl *)RudeWindowManagerClassFactory::`vftable';
    ((void (__fastcall *)(RudeWindowManagerClassFactory *))RudeWindowManagerClassFactory::`vftable'[1])(v3);
    *result = v4;
    v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
