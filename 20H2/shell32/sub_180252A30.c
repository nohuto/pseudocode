/*
 * XREFs of sub_180252A30 @ 0x180252A30
 * Callers:
 *     sub_180254DB0 @ 0x180254DB0 (sub_180254DB0.c)
 * Callees:
 *     sub_180250B48 @ 0x180250B48 (sub_180250B48.c)
 *     sub_180251A5C @ 0x180251A5C (sub_180251A5C.c)
 *     sub_180253A94 @ 0x180253A94 (sub_180253A94.c)
 */

LRESULT __fastcall sub_180252A30(__int64 a1, HWND a2, __int64 a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rsi
  __int16 v7; // ax

  v5 = 0LL;
  if ( (_DWORD)a3 != 130 )
  {
    if ( (_DWORD)a3 == 275 )
    {
      KillTimer(a2, 1uLL);
      if ( *(_QWORD *)(a1 + 160) )
      {
        v7 = sub_180253A94();
        sub_180250B48(*(__int64 **)(a1 + 160), v7, 1);
      }
      *(_DWORD *)(a1 + 188) = 1;
      *(_DWORD *)(a1 + 1256) = 1;
    }
    else
    {
      switch ( (_DWORD)a3 )
      {
        case 0x401:
          DestroyWindow(a2);
          return v5;
        case 0x402:
          if ( *(_DWORD *)(a1 + 168) != (_DWORD)a4 )
          {
            *(_DWORD *)(a1 + 168) = a4;
            *(_DWORD *)(a1 + 1256) = 1;
          }
          break;
        case 0x403:
          break;
        default:
          return DefWindowProcW(a2, a3, a4, lParam);
      }
      if ( *(_DWORD *)(a1 + 1256) )
        sub_180251A5C(a1, (__int64)a2, a3);
    }
  }
  return v5;
}
