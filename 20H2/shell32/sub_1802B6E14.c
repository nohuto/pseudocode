/*
 * XREFs of sub_1802B6E14 @ 0x1802B6E14
 * Callers:
 *     sub_1802B6F98 @ 0x1802B6F98 (sub_1802B6F98.c)
 *     sub_1802B7134 @ 0x1802B7134 (sub_1802B7134.c)
 *     sub_1802B7A80 @ 0x1802B7A80 (sub_1802B7A80.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802B6E14(__int64 a1)
{
  int result; // eax
  HWND v3; // rcx

  if ( *(_QWORD *)(a1 + 88) )
  {
    result = KillTimer(*(HWND *)(a1 + 72), 0x1D8uLL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  v3 = *(HWND *)(a1 + 80);
  if ( v3 )
    return SendMessageW(v3, 0x411u, 0LL, 0LL);
  return result;
}
