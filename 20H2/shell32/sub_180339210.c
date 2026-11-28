/*
 * XREFs of sub_180339210 @ 0x180339210
 * Callers:
 *     sub_180339324 @ 0x180339324 (sub_180339324.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180339210(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // eax

  v2 = 0;
  if ( *(_WORD *)(a2 + 24) == 113 || *(_WORD *)(a2 + 24) == 32 )
  {
    v4 = SendMessageW(*(HWND *)(a1 + 88), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
    v2 = 1;
    if ( v4 != -1 )
      SendMessageW(*(HWND *)(a1 + 88), 0x10B7u, v4, 1LL);
  }
  return v2;
}
