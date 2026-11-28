/*
 * XREFs of ?DismissEdit@CListViewHost@@UEAAJXZ @ 0x1804091E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::DismissEdit(HWND *this)
{
  SendMessageW(this[94], 0x10B3u, 0LL, 0LL);
  return 0LL;
}
