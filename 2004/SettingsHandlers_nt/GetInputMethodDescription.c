/*
 * XREFs of GetInputMethodDescription @ 0x1801EBF50
 * Callers:
 *     <none>
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18023B780 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall GetInputMethodDescription(HSTRING a1, HSTRING *a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( (unsigned __int8)IsWGIGetInputMethodDescriptionPresent() )
    return (unsigned int)WGIGetInputMethodDescription(a1, a2);
  return v4;
}
