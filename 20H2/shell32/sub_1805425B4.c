/*
 * XREFs of sub_1805425B4 @ 0x1805425B4
 * Callers:
 *     sub_180531720 @ 0x180531720 (sub_180531720.c)
 *     sub_18053DC70 @ 0x18053DC70 (sub_18053DC70.c)
 * Callees:
 *     sub_1805423B0 @ 0x1805423B0 (sub_1805423B0.c)
 */

__int64 __fastcall sub_1805425B4(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  HWND v5; // rcx

  v3 = *(_DWORD *)(a1 + 368) & 1 ^ (a2 != 0);
  v4 = *(_DWORD *)(a1 + 368) & 0xFFFFFFFE | (a2 != 0);
  *(_DWORD *)(a1 + 368) = v4;
  v5 = *(HWND *)(a1 + 240);
  if ( v5 )
  {
    SendMessageW(v5, 0x43Cu, (v4 & 1) == 0, 0LL);
    sub_1805423B0(a1);
  }
  return v3;
}
