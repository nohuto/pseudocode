/*
 * XREFs of sub_1803BF0C0 @ 0x1803BF0C0
 * Callers:
 *     sub_1803BCE38 @ 0x1803BCE38 (sub_1803BCE38.c)
 * Callees:
 *     sub_1803BF398 @ 0x1803BF398 (sub_1803BF398.c)
 */

__int64 __fastcall sub_1803BF0C0(__int64 a1, int a2)
{
  int v4; // eax
  int *v5; // r9
  unsigned int v6; // r8d
  int v7; // edx
  int v8; // ecx
  unsigned int v9; // ebx

  v4 = SendMessageW(*(HWND *)(a1 + 56), 0x400u, 0LL, 0LL);
  v5 = dword_1806DA880;
  v6 = 160 - v4;
  v7 = -1;
  v8 = 1;
  while ( v7 == -1 )
  {
    if ( v6 < *v5 && v6 > dword_1806DA880[v8] )
    {
LABEL_9:
      if ( a2 )
        v7 = *v5;
      else
        v7 = dword_1806DA880[v8];
      goto LABEL_12;
    }
    if ( a2 )
    {
      if ( v6 == dword_1806DA880[v8] )
        goto LABEL_9;
    }
    else if ( v6 == *v5 )
    {
      goto LABEL_9;
    }
LABEL_12:
    ++v8;
    ++v5;
    if ( (unsigned int)(v8 - 1) >= 7 )
    {
      if ( v7 == -1 )
        return 0LL;
      break;
    }
  }
  v9 = 160 - v7;
  SendMessageW(*(HWND *)(a1 + 56), 0x405u, 1uLL, 160 - v7);
  sub_1803BF398(a1, v9, 0LL, 0LL);
  return 0LL;
}
