/*
 * XREFs of ?InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x18009E3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall RudeWindowWin32Functions::InternalGetWindowText(
        RudeWindowWin32Functions *this,
        HWND hwnd,
        wchar_t *pString,
        int cchMaxCount)
{
  return InternalGetWindowText(hwnd, pString, cchMaxCount);
}
