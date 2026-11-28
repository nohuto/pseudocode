/*
 * XREFs of sub_1801F68A0 @ 0x1801F68A0
 * Callers:
 *     sub_18010375C @ 0x18010375C (sub_18010375C.c)
 *     sub_1801F7604 @ 0x1801F7604 (sub_1801F7604.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_1801FD3C4 @ 0x1801FD3C4 (sub_1801FD3C4.c)
 */

__int64 __fastcall sub_1801F68A0(__int64 a1)
{
  char v2; // al
  unsigned int v3; // ecx

  if ( (*(_DWORD *)(a1 + 800) & 0x100) == 0 )
    return 0;
  if ( !(unsigned int)sub_1801FD3C4(a1) )
    return 0;
  v2 = sub_18006C028(*(_QWORD *)(a1 + 1304));
  v3 = 1;
  if ( (v2 & 1) != 0 )
    return 0;
  return v3;
}
