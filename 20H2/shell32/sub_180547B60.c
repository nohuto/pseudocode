/*
 * XREFs of sub_180547B60 @ 0x180547B60
 * Callers:
 *     sub_18054D080 @ 0x18054D080 (sub_18054D080.c)
 *     sub_180551C30 @ 0x180551C30 (sub_180551C30.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180547B60(__int64 a1, unsigned __int16 *a2, int *a3, int a4)
{
  HWND v5; // rcx
  BOOL result; // eax

  v5 = *(HWND *)(a1 + 16);
  if ( v5 )
  {
    SetWindowPos(v5, 0LL, *a3, a3[1], a3[2] - *a3, a3[3] - a3[1], a4 | 0x14);
    if ( (*(_DWORD *)(a1 + 120) & 0x200) == 0 )
    {
      if ( a2 )
        SendMessageW(*(HWND *)(a1 + 16), 0x43Bu, 0LL, *a2 | (unsigned __int64)(*a2 << 16));
    }
    return RedrawWindow(*(HWND *)(a1 + 16), 0LL, 0LL, 0x100u);
  }
  return result;
}
