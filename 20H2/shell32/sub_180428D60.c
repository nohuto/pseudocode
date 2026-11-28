/*
 * XREFs of sub_180428D60 @ 0x180428D60
 * Callers:
 *     sub_180428A60 @ 0x180428A60 (sub_180428A60.c)
 * Callees:
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

__int64 __fastcall sub_180428D60(unsigned int *a1)
{
  __int64 v1; // rdx
  const WCHAR *v2; // rdi
  __int64 v4; // rdx

  v1 = *a1;
  v2 = (const WCHAR *)(a1 + 1);
  *((_WORD *)a1 + 2) = 0;
  api_ms_win_shcore_path_l1_1_0_172(a1 + 1, v1);
  return sub_1802746C8(v2, v4, 2, (LPITEMIDLIST *)a1 + 2, 0LL);
}
