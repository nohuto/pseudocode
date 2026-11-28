/*
 * XREFs of sub_1803CCCA0 @ 0x1803CCCA0
 * Callers:
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CCCA0(__int64 a1, int a2, int a3)
{
  int v3; // ebx
  int v5; // eax
  char v6; // bl
  HWND v7; // rcx

  v3 = *(_DWORD *)(a1 + 184);
  v5 = a3 & a2 | v3 & ~a3;
  *(_DWORD *)(a1 + 184) = v5;
  v6 = v5 ^ v3;
  v7 = *(HWND *)(a1 + 112);
  if ( v7 )
  {
    if ( (v6 & 1) != 0 )
      ShowWindow(v7, (v5 & 1) != 0 ? 5 : 0);
    if ( (v6 & 2) != 0 )
      InvalidateRect(*(HWND *)(a1 + 112), 0LL, 1);
  }
  return 0LL;
}
