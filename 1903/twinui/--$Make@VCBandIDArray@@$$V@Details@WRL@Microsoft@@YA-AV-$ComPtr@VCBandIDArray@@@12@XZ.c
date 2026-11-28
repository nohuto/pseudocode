/*
 * XREFs of ??$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x18001E884
 * Callers:
 *     ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x18001E790 (-s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18001E974 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CBandIDArray> *__fastcall Microsoft::WRL::Details::Make<CBandIDArray,>(
        Microsoft::WRL::ComPtr<CBandIDArray> *result)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal> *v2; // rax
  CBandIDArray *v3; // rbx
  Microsoft::WRL::Details::ModuleBase *v4; // rcx

  result->ptr_ = 0LL;
  v2 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal> *)operator new(0x18uLL, &std::nothrow);
  v3 = (CBandIDArray *)v2;
  if ( v2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>(v2);
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    v3->__vftable = (CBandIDArray_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBandIDArray>::`vftable';
    if ( v4 )
      v4->IncrementObjectCount(v4);
    v3->__vftable = (CBandIDArray_vtbl *)CBandIDArray::`vftable';
    v3->_dsaZBIDs.m_hdsa = 0LL;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v3;
  }
  return result;
}
