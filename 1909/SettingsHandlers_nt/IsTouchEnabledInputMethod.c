/*
 * XREFs of IsTouchEnabledInputMethod @ 0x18008E560
 * Callers:
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FAC64 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     IsWGIGetDefaultInputMethodForLanguagePresent @ 0x18001E208 (IsWGIGetDefaultInputMethodForLanguagePresent.c)
 */

__int64 __fastcall IsTouchEnabledInputMethod(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( IsWGIGetDefaultInputMethodForLanguagePresent() )
    return (unsigned int)WGIIsTouchEnabledInputMethod(a1, a2);
  return v4;
}
