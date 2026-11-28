/*
 * XREFs of sub_18054D5D4 @ 0x18054D5D4
 * Callers:
 *     sub_18054B8F0 @ 0x18054B8F0 (sub_18054B8F0.c)
 *     sub_18054C9B0 @ 0x18054C9B0 (sub_18054C9B0.c)
 *     sub_18054D6B0 @ 0x18054D6B0 (sub_18054D6B0.c)
 *     sub_18054EAB0 @ 0x18054EAB0 (sub_18054EAB0.c)
 *     sub_18054F120 @ 0x18054F120 (sub_18054F120.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 * Callees:
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18053ECE0 @ 0x18053ECE0 (sub_18053ECE0.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 *     sub_18054E64C @ 0x18054E64C (sub_18054E64C.c)
 */

void __fastcall sub_18054D5D4(__int64 a1)
{
  int v2; // eax
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rsi

  if ( *(_QWORD *)(a1 + 280) )
  {
    if ( *(_DWORD *)(a1 + 536) == -1 && (*(_DWORD *)(a1 + 424) & 0x200) != 0 )
    {
      v2 = sub_18054E64C();
      v3 = v2;
      if ( v2 > 0 && v2 < **(_DWORD **)(a1 + 280) )
      {
        v4 = sub_18053ECE0(a1, (__int64 *)2, v2, 0LL);
        v5 = v4;
        if ( v4 )
        {
          if ( (*(_BYTE *)(v4 + 12) & 8) != 0 )
            *(_DWORD *)(a1 + 496) |= 0x10u;
          *(_DWORD *)(a1 + 536) = sub_180546FD0(*(HWND *)(a1 + 240), v3);
          sub_18053EA60(v5);
        }
      }
    }
  }
}
