/*
 * XREFs of ?DismissEdit@CListViewHost@@UEAAJXZ @ 0x18042ADB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::DismissEdit(HWND *this)
{
  SendMessageW(this[96], 0x10B3u, 0LL, 0LL);
  return 0LL;
}
