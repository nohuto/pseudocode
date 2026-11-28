/*
 * XREFs of sub_1803306A0 @ 0x1803306A0
 * Callers:
 *     sub_180132FA0 @ 0x180132FA0 (sub_180132FA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803306A0(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  HWND v5; // rcx
  HWND v7; // rcx

  v5 = *(HWND *)(a1 + 280);
  if ( v5 )
    SetWindowTheme(v5, a2, a3);
  v7 = *(HWND *)(a1 + 288);
  if ( v7 )
    SetWindowTheme(v7, a2, a3);
  return sub_180023ED0(a1, a2, a3);
}
