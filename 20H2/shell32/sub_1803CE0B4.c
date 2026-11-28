/*
 * XREFs of sub_1803CE0B4 @ 0x1803CE0B4
 * Callers:
 *     sub_1803CD80C @ 0x1803CD80C (sub_1803CD80C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803CDAF4 @ 0x1803CDAF4 (sub_1803CDAF4.c)
 *     sub_1803CE310 @ 0x1803CE310 (sub_1803CE310.c)
 *     sub_1803CE4C8 @ 0x1803CE4C8 (sub_1803CE4C8.c)
 *     sub_1803CE688 @ 0x1803CE688 (sub_1803CE688.c)
 */

__int64 __fastcall sub_1803CE0B4(__int64 a1, HWND a2, unsigned int a3, unsigned int a4)
{
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  int *v14; // rdx
  int v15; // [rsp+20h] [rbp-58h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+28h] [rbp-50h] BYREF

  if ( a2 == GetCapture() )
    ReleaseCapture();
  if ( !*(_DWORD *)(a1 + 268) )
  {
    *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = a2;
    *(_DWORD *)(a1 + 268) = TrackMouseEvent(&EventTrack);
  }
  result = sub_1803CE4C8(a1, 2LL, 2LL);
  if ( (*(_BYTE *)(a1 + 232) & 2) == 0 )
  {
    v9 = sub_1803CE310(a1, a3, a4);
    v10 = a1;
    if ( v9 )
    {
      v11 = sub_1803CDAF4(a1, a3);
      v12 = 5LL;
      if ( v11 <= 5 )
        v12 = v11;
      v13 = dword_18063A420[v12];
      v14 = &v15;
      v15 = v13;
      v10 = a1;
    }
    else
    {
      v14 = (int *)(a1 + 248);
    }
    return sub_1803CE688(v10, v14);
  }
  return result;
}
