/*
 * XREFs of sub_140058770 @ 0x140058770
 * Callers:
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140058808 @ 0x140058808 (sub_140058808.c)
 *     sub_140058A6C @ 0x140058A6C (sub_140058A6C.c)
 *     sub_140058D88 @ 0x140058D88 (sub_140058D88.c)
 *     sub_140058EE8 @ 0x140058EE8 (sub_140058EE8.c)
 */

__int64 __fastcall sub_140058770(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x44u, (__int64)&unk_1400918B0);
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( !v4 )
    return sub_140058EE8(a1, a2);
  if ( dword_1400AA220 )
    return sub_140058808(a1, a2);
  if ( *(_DWORD *)(v4 + 484) )
    return sub_140058D88(a1);
  return sub_140058A6C(a1, a2);
}
