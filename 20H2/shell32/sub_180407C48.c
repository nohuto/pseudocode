/*
 * XREFs of sub_180407C48 @ 0x180407C48
 * Callers:
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180407500 @ 0x180407500 (sub_180407500.c)
 */

void __fastcall sub_180407C48(__int64 a1, HWND a2, __int64 a3)
{
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 == 1 )
  {
    if ( (unsigned int)sub_180407500(a1, a2) )
    {
      *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
      EventTrack.cbSize = 24;
      EventTrack.dwFlags = 2;
      EventTrack.hwndTrack = a2;
      *(_DWORD *)(a1 + 232) = TrackMouseEvent(&EventTrack);
    }
    KillTimer(a2, *(_QWORD *)(a1 + 272));
    *(_QWORD *)(a1 + 272) = 0LL;
  }
}
