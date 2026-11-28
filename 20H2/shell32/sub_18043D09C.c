/*
 * XREFs of sub_18043D09C @ 0x18043D09C
 * Callers:
 *     sub_18043D04C @ 0x18043D04C (sub_18043D04C.c)
 * Callees:
 *     sub_18043D364 @ 0x18043D364 (sub_18043D364.c)
 */

__int64 __fastcall sub_18043D09C(__int64 a1)
{
  int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_18043D364(a1, 0LL, &v4);
  if ( v2 >= 0 )
  {
    v2 = 1;
    if ( v4 )
      SendMessageW(*(HWND *)(a1 + 16), 0x465u, 0LL, a1 + 24);
    else
      return 0;
  }
  return (unsigned int)v2;
}
