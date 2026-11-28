/*
 * XREFs of GetInputMethodTileName @ 0x1800535B0
 * Callers:
 *     <none>
 * Callees:
 *     IsWGIGetDefaultInputMethodForLanguagePresent @ 0x18001E208 (IsWGIGetDefaultInputMethodForLanguagePresent.c)
 */

__int64 __fastcall GetInputMethodTileName(HSTRING a1, HSTRING *a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( IsWGIGetDefaultInputMethodForLanguagePresent() )
    return (unsigned int)WGIGetInputMethodTileName(a1, a2);
  return v4;
}
