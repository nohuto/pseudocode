/*
 * XREFs of sub_1803355EC @ 0x1803355EC
 * Callers:
 *     sub_180335CFC @ 0x180335CFC (sub_180335CFC.c)
 * Callees:
 *     sub_180334B30 @ 0x180334B30 (sub_180334B30.c)
 *     sub_180334B88 @ 0x180334B88 (sub_180334B88.c)
 *     sub_180334EA0 @ 0x180334EA0 (sub_180334EA0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803355EC(__int64 a1)
{
  char v2; // bp
  HWND v3; // rdi
  unsigned int v4; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 640) )
  {
    v2 = *(_BYTE *)(a1 + 704);
    if ( v2 >= 0 )
    {
      *(_BYTE *)(a1 + 704) = v2 | 2;
      v3 = *(HWND *)(a1 + 352);
      v4 = SendMessageW(v3, 0xB8u, 0LL, 0LL);
      sub_180334EA0(a1, *(const WCHAR **)(a1 + 640), 0);
      *(_BYTE *)(a1 + 704) |= 0x80u;
      sub_180334B88(a1);
      sub_180334B30(a1);
      *(_BYTE *)(a1 + 704) ^= (*(_BYTE *)(a1 + 704) ^ v2) & 2;
      SendMessageW(v3, 0xB9u, v4, 0LL);
    }
  }
}
