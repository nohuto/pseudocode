/*
 * XREFs of sub_1802F1750 @ 0x1802F1750
 * Callers:
 *     sub_1802F130C @ 0x1802F130C (sub_1802F130C.c)
 *     sub_1802F2080 @ 0x1802F2080 (sub_1802F2080.c)
 *     sub_1802F2260 @ 0x1802F2260 (sub_1802F2260.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F1750(__int64 a1)
{
  int v1; // eax
  HWND v2; // rcx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 328) )
  {
    if ( *(_DWORD *)(a1 + 356) )
      v1 = *(_DWORD *)(a1 + 352);
    SendMessageW(*(HWND *)(a1 + 328), 0x14Eu, v1, 0LL);
  }
  else
  {
    v2 = *(HWND *)(a1 + 112);
    if ( v2 )
      InvalidateRect(v2, 0LL, 1);
  }
  return 0LL;
}
