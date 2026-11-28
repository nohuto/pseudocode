/*
 * XREFs of ??1SYNCWAKEFLYOUTDATA@@QAE@XZ @ 0x69C424A9
 * Callers:
 *     ?WaitForHomeGroupMachineToWake@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42BE4 (-WaitForHomeGroupMachineToWake@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall SYNCWAKEFLYOUTDATA::~SYNCWAKEFLYOUTDATA(LPVOID *this)
{
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
}
