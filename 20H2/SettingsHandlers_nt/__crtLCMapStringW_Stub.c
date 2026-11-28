/*
 * XREFs of __crtLCMapStringW_Stub @ 0x18023CFAC
 * Callers:
 *     _Towupper @ 0x18023CD3C (_Towupper.c)
 *     _Towlower @ 0x18023CDD8 (_Towlower.c)
 *     _Wcsxfrm @ 0x18023D128 (_Wcsxfrm.c)
 * Callees:
 *     __crtLCMapStringW_0 @ 0x18023D4FE (__crtLCMapStringW_0.c)
 */

__int64 __fastcall _crtLCMapStringW_Stub(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7)
{
  return _crtLCMapStringW_0(0LL, a1, a2, a3, a4, a5, a6, a7);
}
