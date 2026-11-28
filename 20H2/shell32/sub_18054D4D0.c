/*
 * XREFs of sub_18054D4D0 @ 0x18054D4D0
 * Callers:
 *     sub_18054B8F0 @ 0x18054B8F0 (sub_18054B8F0.c)
 *     sub_18054C9B0 @ 0x18054C9B0 (sub_18054C9B0.c)
 *     sub_18054D6B0 @ 0x18054D6B0 (sub_18054D6B0.c)
 *     sub_18054EAB0 @ 0x18054EAB0 (sub_18054EAB0.c)
 *     sub_18054F120 @ 0x18054F120 (sub_18054F120.c)
 *     sub_18054FAB0 @ 0x18054FAB0 (sub_18054FAB0.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 * Callees:
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18053ECE0 @ 0x18053ECE0 (sub_18053ECE0.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 */

void __fastcall sub_18054D4D0(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // esi
  __int64 v4; // rax
  __int64 v5; // rdi

  if ( (*(_BYTE *)(a1 + 496) & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 416);
    if ( (*(_DWORD *)(v2 + 336) & 0x200000) == 0 && *(_DWORD *)(a1 + 436) == -1 )
    {
      if ( (*(_DWORD *)(a1 + 424) & 0x10000000) == 0 || *(_QWORD *)(v2 + 216) == *(_QWORD *)(v2 + 224) )
        v3 = SendMessageW(*(HWND *)(a1 + 240), 0x418u, 0LL, 0LL);
      else
        v3 = 0;
      v4 = sub_18053ECE0(a1, (__int64 *)1, v3, 0LL);
      v5 = v4;
      if ( v4 )
      {
        if ( (*(_BYTE *)(v4 + 12) & 8) != 0 )
          *(_DWORD *)(a1 + 496) |= 0x10u;
        *(_DWORD *)(a1 + 436) = sub_180546FD0(*(HWND *)(a1 + 240), v3);
        sub_18053EA60(v5);
      }
    }
  }
  else if ( *(_QWORD *)(a1 + 552) )
  {
    PostMessageW(0LL, 0x100u, 0x1BuLL, 0LL);
  }
}
