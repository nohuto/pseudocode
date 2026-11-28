/*
 * XREFs of sub_18051A560 @ 0x18051A560
 * Callers:
 *     sub_18053DC70 @ 0x18053DC70 (sub_18053DC70.c)
 *     sub_18053F9F0 @ 0x18053F9F0 (sub_18053F9F0.c)
 *     sub_180540C20 @ 0x180540C20 (sub_180540C20.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_18051A560(__int64 a1, HWND a2)
{
  int i; // ebx
  unsigned int *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rbp
  UINT j; // r8d
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF

  SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  for ( i = 0; ; ++i )
  {
    v5 = *(unsigned int **)(a1 + 8);
    result = v5 ? *v5 : 0LL;
    if ( i >= (int)result )
      break;
    v7 = sub_1800A0920((__int64)v5, i);
    for ( j = *(_DWORD *)(v7 + 12); PeekMessageW(&Msg, a2, j, j, 1u); j = *(_DWORD *)(v7 + 12) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  return result;
}
