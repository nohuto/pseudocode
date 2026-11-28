/*
 * XREFs of GetInputMethodDescription @ 0x18008E4C0
 * Callers:
 *     <none>
 * Callees:
 *     IsWGIGetDefaultInputMethodForLanguagePresent @ 0x18001E208 (IsWGIGetDefaultInputMethodForLanguagePresent.c)
 */

__int64 __fastcall GetInputMethodDescription(HSTRING a1, HSTRING *a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( IsWGIGetDefaultInputMethodForLanguagePresent() )
    return (unsigned int)WGIGetInputMethodDescription(a1, a2);
  return v4;
}
