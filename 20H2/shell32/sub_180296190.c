/*
 * XREFs of sub_180296190 @ 0x180296190
 * Callers:
 *     sub_180296040 @ 0x180296040 (sub_180296040.c)
 * Callees:
 *     sub_1802765CC @ 0x1802765CC (sub_1802765CC.c)
 */

__int64 __fastcall sub_180296190(__int64 a1, _WORD *a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  UINT DriveTypeW; // eax
  unsigned int v10; // eax

  *a5 = 4;
  DriveTypeW = GetDriveTypeW(*(LPCWSTR *)(a1 + 24));
  v10 = sub_1802765CC(*(_WORD **)(a1 + 24), DriveTypeW);
  return sub_180267B60(v10, a2, a3, a4);
}
