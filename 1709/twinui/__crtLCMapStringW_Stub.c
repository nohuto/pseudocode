/*
 * XREFs of __crtLCMapStringW_Stub @ 0x1800F00A8
 * Callers:
 *     _Towlower @ 0x1800EFE20 (_Towlower.c)
 *     _Towupper @ 0x1800EFEB0 (_Towupper.c)
 * Callees:
 *     __crtLCMapStringW_0 @ 0x1800F028B (__crtLCMapStringW_0.c)
 */

__int64 __fastcall _crtLCMapStringW_Stub(
        void *_Locale,
        unsigned int _DWMapFlag,
        const wchar_t *_LpSrcStr,
        int _CchSrc,
        wchar_t *_LpDestStr,
        int _CchDest,
        int _Code_page)
{
  return _crtLCMapStringW_0(
           0LL,
           (unsigned int)_Locale,
           _DWMapFlag,
           _LpSrcStr,
           _CchSrc,
           _LpDestStr,
           _CchDest,
           _Code_page);
}
