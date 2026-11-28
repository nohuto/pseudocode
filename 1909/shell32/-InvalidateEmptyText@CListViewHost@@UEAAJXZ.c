/*
 * XREFs of ?InvalidateEmptyText@CListViewHost@@UEAAJXZ @ 0x180054C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::InvalidateEmptyText(HWND *this)
{
  SendMessageW(this[94], 0x1054u, 0LL, 0LL);
  return 0LL;
}
