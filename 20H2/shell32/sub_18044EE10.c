/*
 * XREFs of sub_18044EE10 @ 0x18044EE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044EE10(__int64 a1, const WCHAR *a2)
{
  unsigned int v4; // ebx

  v4 = -2147467259;
  if ( IsWindow(*(HWND *)(a1 + 1784)) && SetWindowTextW(*(HWND *)(a1 + 1784), a2) )
    return 0;
  return v4;
}
