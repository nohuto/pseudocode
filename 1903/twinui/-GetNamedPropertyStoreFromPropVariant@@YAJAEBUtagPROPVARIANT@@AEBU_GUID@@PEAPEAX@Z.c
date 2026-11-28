/*
 * XREFs of ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D27C
 * Callers:
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18014D358 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x18014D8B4 (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetNamedPropertyStoreFromPropVariant(
        const tagPROPVARIANT *propvar,
        INamedPropertyStore *ppv,
        void **a3)
{
  HRESULT v5; // ebx
  Microsoft::WRL::ComPtr<INamedPropertyStore> spnps; // [rsp+48h] [rbp+10h] BYREF

  spnps.ptr_ = ppv;
  *a3 = 0LL;
  if ( propvar->vt == 66 && propvar->decVal.Lo64 )
  {
    spnps.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spnps);
    v5 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)&spnps.ptr_);
    if ( v5 >= 0 )
    {
      v5 = IUnknown_LoadFromStream(propvar->pStream, spnps.ptr_);
      if ( v5 >= 0 )
        v5 = spnps.ptr_->QueryInterface(spnps.ptr_, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, a3);
      IStream_Reset(propvar->pStream);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spnps);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
