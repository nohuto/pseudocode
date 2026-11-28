/*
 * XREFs of sub_1802EF570 @ 0x1802EF570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802EF570(__int64 a1, __int64 a2, const RECT *a3)
{
  HWND v3; // rcx

  v3 = *(HWND *)(a1 - 216);
  if ( v3 )
    InvalidateRect(v3, a3, 1);
  return 0LL;
}
