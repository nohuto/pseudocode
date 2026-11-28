/*
 * XREFs of GetInputMethodDescription @ 0x18008DCD0
 * Callers:
 *     <none>
 * Callees:
 *     IsWGIGetDefaultInputMethodForLanguagePresent @ 0x18001E11C (IsWGIGetDefaultInputMethodForLanguagePresent.c)
 */

__int64 __fastcall GetInputMethodDescription(HSTRING a1, HSTRING *a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( IsWGIGetDefaultInputMethodForLanguagePresent() )
    return (unsigned int)WGIGetInputMethodDescription(a1, a2);
  return v4;
}
