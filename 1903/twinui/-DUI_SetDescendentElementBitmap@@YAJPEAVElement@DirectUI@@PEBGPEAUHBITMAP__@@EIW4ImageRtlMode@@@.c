/*
 * XREFs of ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x18041307C
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AA980 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z @ 0x1802AE1F4 (-SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z.c)
 * Callees:
 *     ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x1804131CC (-DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z.c)
 */

HRESULT __fastcall DUI_SetDescendentElementBitmap(
        DirectUI::Element *pe,
        const wchar_t *pwszDescendent,
        HBITMAP__ *hBitmap,
        unsigned __int8 dBlendMode,
        unsigned int dBlendValue)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  ImageRtlMode v11; // [rsp+20h] [rbp-18h]

  v8 = StrToID(pwszDescendent);
  Descendent = DirectUI::Element::FindDescendent(pe, v8);
  if ( Descendent )
    return DUI_SetElementBitmap(Descendent, hBitmap, dBlendMode, dBlendValue, v11, 0);
  DeleteObject(hBitmap);
  return -2147467259;
}
