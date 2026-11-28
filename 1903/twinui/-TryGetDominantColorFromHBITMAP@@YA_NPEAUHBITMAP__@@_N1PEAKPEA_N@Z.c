/*
 * XREFs of ?TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z @ 0x18043BC7C
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x180418400 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     ?GetInfoFor32BitHBITMAP@@YAJPEAUHBITMAP__@@PEAH1PEAPEAUtagRGBQUAD@@1@Z @ 0x18043BA1C (-GetInfoFor32BitHBITMAP@@YAJPEAUHBITMAP__@@PEAH1PEAPEAUtagRGBQUAD@@1@Z.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x18043BDCC (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 */

bool __fastcall TryGetDominantColorFromHBITMAP(
        HBITMAP hbmp,
        bool pcr,
        bool a3,
        unsigned int *fPremultiplied,
        bool *fAllowGreyish)
{
  bool NthMostDominantColorFromBits; // bl
  unsigned int v8; // [rsp+20h] [rbp-38h]
  bool v9; // [rsp+28h] [rbp-30h]
  bool v10; // [rsp+30h] [rbp-28h]
  tagRGBQUAD *pBits; // [rsp+40h] [rbp-18h] BYREF
  int v12; // [rsp+68h] [rbp+10h] BYREF
  int cxRow; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(cxRow) = a3;
  LOBYTE(v12) = pcr;
  NthMostDominantColorFromBits = 0;
  if ( (int)GetInfoFor32BitHBITMAP(hbmp, (int *)&fAllowGreyish, &v12, &pBits, (unsigned int *)&cxRow) >= 0 )
  {
    NthMostDominantColorFromBits = _GetNthMostDominantColorFromBits(
                                     pBits,
                                     (int)fAllowGreyish,
                                     v12,
                                     cxRow,
                                     v8,
                                     v9,
                                     v10,
                                     fPremultiplied);
    CoTaskMemFree_0(pBits);
  }
  return NthMostDominantColorFromBits;
}
