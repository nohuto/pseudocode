/*
 * XREFs of ??$CreateClassFactory@VGamingOverlayExperienceManagerFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800446F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VGamingOverlayExperienceManagerFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGamingOverlayExperienceManagerFactory@@@Z @ 0x18004479C (--$MakeAndInitialize@VGamingOverlayExperienceManagerFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPE.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<GamingOverlayExperienceManagerFactory>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *__formal,
        const _GUID *riid,
        IUnknown **ppFactory)
{
  int v7; // eax
  GamingOverlayExperienceManagerFactory *ptr; // rbx
  unsigned int v9; // edi
  int v10; // eax
  Microsoft::WRL::ComPtr<GamingOverlayExperienceManagerFactory> classFactory; // [rsp+20h] [rbp-18h] BYREF

  classFactory.ptr_ = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<GamingOverlayExperienceManagerFactory,GamingOverlayExperienceManagerFactory,>(&classFactory.ptr_);
  ptr = classFactory.ptr_;
  v9 = v7;
  if ( v7 >= 0 )
  {
    classFactory.ptr_->flags_ = *flags;
    v10 = ptr->QueryInterface(ptr, riid, (void **)ppFactory);
    v9 = v10;
    if ( (*(_BYTE *)flags & 1) != 0 )
    {
      if ( v10 < 0 )
      {
        ptr->flags_ &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)flags & 4) != 0 )
      {
        Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        ptr = 0LL;
      }
    }
  }
  if ( ptr )
    ptr->Release(ptr);
  return v9;
}
