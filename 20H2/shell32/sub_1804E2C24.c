/*
 * XREFs of sub_1804E2C24 @ 0x1804E2C24
 * Callers:
 *     sub_1804E2930 @ 0x1804E2930 (sub_1804E2930.c)
 *     sub_1804E3700 @ 0x1804E3700 (sub_1804E3700.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804E2C24(__int64 a1)
{
  int cy; // esi
  int SystemMetrics; // edi
  int v4; // ebx
  int v5; // eax

  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v4 = GetSystemMetrics(77);
  v5 = GetSystemMetrics(76);
  return SetWindowPos(*(HWND *)(a1 + 8), (HWND)1, v5, v4, SystemMetrics, cy, 0x10u);
}
