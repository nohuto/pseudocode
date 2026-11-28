/*
 * XREFs of ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x180058B30
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x18005A0A0 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     ??$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x180058C04 (--$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBandIDArray@@@12@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180058C90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@D.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180058CF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDAr.c)
 *     DSA_Clone @ 0x18009E300 (DSA_Clone.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandIDArray::s_CreateInstance(_DSA *const hdsa, IBandIDArray **ppArray)
{
  CBandIDArray *ptr; // rbx
  unsigned int v5; // edi
  _DSA *v6; // rax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<CBandIDArray> spArray; // [rsp+48h] [rbp+10h] BYREF

  *ppArray = 0LL;
  Microsoft::WRL::Details::Make<CBandIDArray,>(&spArray);
  ptr = spArray.ptr_;
  if ( spArray.ptr_ )
  {
    v6 = DSA_Clone(hdsa);
    ptr->_dsaZBIDs.m_hdsa = v6;
    v5 = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
    {
      QueryInterface = ptr->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::QueryInterface )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::QueryInterface(
          ptr,
          &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e,
          (void **)ppArray);
      else
        QueryInterface(ptr, &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e, (void **)ppArray);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( ptr )
  {
    Release = ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::Release(ptr);
    else
      Release(ptr);
  }
  return v5;
}
