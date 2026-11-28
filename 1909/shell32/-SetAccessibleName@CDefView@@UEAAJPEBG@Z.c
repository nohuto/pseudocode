/*
 * XREFs of ?SetAccessibleName@CDefView@@UEAAJPEBG@Z @ 0x180100DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetAccessibleName(HWND *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx

  v4 = -2147467259;
  if ( IsWindow(this[44]) && SetWindowTextW(this[44], a2) )
    return 0;
  return v4;
}
