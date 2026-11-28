/*
 * XREFs of ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x1804970B4
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180498178 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 *     CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIfCallback__CStringHashTable_Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_::DeleteItem_::_2_::RemoveIfFreeString_ @ 0x180552258 (CSimpleHashTable_unsigned_short_const___Microsoft--Windows--FileExplorer--Banners--_ea_180552258.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCaseInsensitiveStringCompare::CompareKey(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
