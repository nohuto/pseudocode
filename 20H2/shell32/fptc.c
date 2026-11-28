/*
 * XREFs of fptc @ 0x18038DCD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038DBDC @ 0x18038DBDC (sub_18038DBDC.c)
 */

void __fastcall fptc(UINT uTimerID, UINT uMsg, HWND *dwUser, DWORD_PTR dw1)
{
  if ( dwUser )
    sub_18038DBDC(dwUser, uTimerID);
}
