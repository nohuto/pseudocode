/*
 * XREFs of IsImeInputMethod @ 0x180064EB0
 * Callers:
 *     ?IsIme@InputMethodUtil@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180064DEC (-IsIme@InputMethodUtil@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FAC64 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801FB7A4 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     IsWGIGetDefaultInputMethodForLanguagePresent @ 0x18001E208 (IsWGIGetDefaultInputMethodForLanguagePresent.c)
 */

__int64 __fastcall IsImeInputMethod(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( IsWGIGetDefaultInputMethodForLanguagePresent() )
    return (unsigned int)WGIIsImeInputMethod(a1, a2);
  return v4;
}
