/*
 * XREFs of sub_180429370 @ 0x180429370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180429370(__int64 a1, const WCHAR *a2)
{
  return *(_DWORD *)(a1 + 12) == PathGetDriveNumberW(a2);
}
