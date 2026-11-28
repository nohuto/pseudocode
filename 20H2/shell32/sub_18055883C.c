/*
 * XREFs of sub_18055883C @ 0x18055883C
 * Callers:
 *     sub_18013E495 @ 0x18013E495 (sub_18013E495.c)
 *     sub_18040842A @ 0x18040842A (sub_18040842A.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18055883C(PAINTSTRUCT *lpPaint)
{
  BOOL result; // eax

  if ( lpPaint->fRestore )
    return EndPaint((HWND)lpPaint[1].hdc, lpPaint);
  return result;
}
