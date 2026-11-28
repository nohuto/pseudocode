/*
 * XREFs of ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x18001E790
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x18001E780 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     ??$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x18001E884 (--$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBandIDArray@@@12@XZ.c)
 *     DSA_Clone @ 0x18001EF60 (DSA_Clone.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandIDArray::s_CreateInstance(_DSA *const hdsa, IBandIDArray **ppArray)
{
  unsigned int v3; // edi
  CBandIDArray *ptr; // rbx
  _DSA *v6; // rax
  Microsoft::WRL::ComPtr<CBandIDArray> spArray; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *ppArray = 0LL;
  Microsoft::WRL::Details::Make<CBandIDArray,>(&spArray);
  ptr = spArray.ptr_;
  if ( spArray.ptr_ )
  {
    v6 = DSA_Clone(hdsa);
    ptr->_dsaZBIDs.m_hdsa = v6;
    if ( v6 )
      ptr->QueryInterface(ptr, &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e, (void **)ppArray);
    else
      v3 = -2147024882;
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
