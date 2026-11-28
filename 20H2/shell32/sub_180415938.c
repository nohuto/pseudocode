/*
 * XREFs of sub_180415938 @ 0x180415938
 * Callers:
 *     sub_180415B20 @ 0x180415B20 (sub_180415B20.c)
 * Callees:
 *     sub_180414EC0 @ 0x180414EC0 (sub_180414EC0.c)
 */

LRESULT __fastcall sub_180415938(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  HWND v8; // rcx

  if ( a2 == 275 )
  {
    if ( a3 == 256 )
    {
      KillTimer(*(HWND *)(a1 + 392), 0x100uLL);
      *(_BYTE *)(a1 + 400) = 0;
    }
    else if ( a3 == 257 )
    {
      sub_180414EC0(a1, *(ITEMIDLIST **)(a1 + 408));
      CoTaskMemFree(*(LPVOID *)(a1 + 408));
      v8 = *(HWND *)(a1 + 392);
      *(_QWORD *)(a1 + 408) = 0LL;
      *(_BYTE *)(a1 + 400) = 0;
      KillTimer(v8, 0x101uLL);
    }
  }
  return DefWindowProcW(*(HWND *)(a1 + 392), a2, a3, a4);
}
