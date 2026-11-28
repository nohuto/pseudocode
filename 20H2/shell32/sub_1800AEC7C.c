/*
 * XREFs of sub_1800AEC7C @ 0x1800AEC7C
 * Callers:
 *     sub_1800AE818 @ 0x1800AE818 (sub_1800AE818.c)
 *     sub_1800AEB7C @ 0x1800AEB7C (sub_1800AEB7C.c)
 *     sub_1803CF954 @ 0x1803CF954 (sub_1803CF954.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800AEC7C(__int64 a1)
{
  int result; // eax

  result = *(_DWORD *)(a1 + 80);
  if ( *(_DWORD *)(a1 + 84) )
  {
    if ( !result )
    {
      result = SetTimer(*(HWND *)(a1 + 72), 1uLL, 0x12Cu, 0LL);
      *(_DWORD *)(a1 + 80) = 1;
    }
  }
  else if ( result )
  {
    result = KillTimer(*(HWND *)(a1 + 72), 1uLL);
    *(_DWORD *)(a1 + 80) = 0;
  }
  return result;
}
