/*
 * XREFs of GetInputMethodTileName @ 0x1800C7940
 * Callers:
 *     <none>
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18023B780 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall GetInputMethodTileName(HSTRING a1, HSTRING *a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( (unsigned __int8)IsWGIGetInputMethodDescriptionPresent() )
    return (unsigned int)WGIGetInputMethodTileName(a1, a2);
  return v4;
}
