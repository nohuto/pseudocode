/*
 * XREFs of InternalGetWindowText @ 0x180107C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall InternalGetWindowText(HWND hWnd, LPWSTR pString, int cchMaxCount)
{
  int result; // eax

  RtlSetLastWin32Error(0x7Fu);
  result = 0;
  *pString = 0;
  return result;
}
