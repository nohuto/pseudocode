/*
 * XREFs of sub_18043D0FC @ 0x18043D0FC
 * Callers:
 *     sub_18043D290 @ 0x18043D290 (sub_18043D290.c)
 * Callees:
 *     sub_18027674C @ 0x18027674C (sub_18027674C.c)
 *     sub_18043D364 @ 0x18043D364 (sub_18043D364.c)
 */

int __fastcall sub_18043D0FC(__int64 a1, int a2)
{
  int result; // eax
  HWND v4; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  SendMessageW(*(HWND *)(a1 + 8), 0x46Au, 1uLL, 0LL);
  if ( sub_18027674C(*(_DWORD *)(a1 + 380), 0x1388u) )
    return SendMessageW(*(HWND *)(a1 + 8), 0x465u, 0LL, a1 + 184);
  result = sub_18027674C(*(_DWORD *)(a1 + 384), 0x3E8u);
  if ( result )
  {
    if ( (int)sub_18043D364(a1, 0LL, &v5) < 0 || v5 )
    {
      result = GetTickCount();
      *(_DWORD *)(a1 + 384) = result;
    }
    else
    {
      v4 = *(HWND *)(a1 + 8);
      *(_DWORD *)(a1 + 388) = 1;
      return PostMessageW(v4, 0x466u, 2uLL, 0LL);
    }
  }
  return result;
}
