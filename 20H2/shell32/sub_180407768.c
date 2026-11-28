/*
 * XREFs of sub_180407768 @ 0x180407768
 * Callers:
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180407CEC @ 0x180407CEC (sub_180407CEC.c)
 */

__int64 __fastcall sub_180407768(__int64 a1, HWND a2)
{
  bool v2; // zf
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 232) == 0;
  *(_DWORD *)(a1 + 280) = 1;
  if ( v2 )
  {
    *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = a2;
    *(_DWORD *)(a1 + 232) = TrackMouseEvent(&EventTrack);
  }
  return sub_180407CEC(a1, 2LL, 2LL);
}
