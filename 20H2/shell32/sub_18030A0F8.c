/*
 * XREFs of sub_18030A0F8 @ 0x18030A0F8
 * Callers:
 *     sub_180316038 @ 0x180316038 (sub_180316038.c)
 * Callees:
 *     sub_18030F6A8 @ 0x18030F6A8 (sub_18030F6A8.c)
 */

__int64 __fastcall sub_18030A0F8(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  HWND v3; // rdi

  v2 = a2;
  v3 = (HWND)sub_18030F6A8(a1);
  SendMessageW(v3, 0x40Au, v2, 0LL);
  return api_ms_win_shlwapi_ie_l1_1_0_165(v3, 4294967280LL, 8LL);
}
