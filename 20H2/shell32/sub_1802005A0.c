/*
 * XREFs of sub_1802005A0 @ 0x1802005A0
 * Callers:
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_180088E94 @ 0x180088E94 (sub_180088E94.c)
 *     sub_180200D58 @ 0x180200D58 (sub_180200D58.c)
 */

int __fastcall sub_1802005A0(__int64 a1, HMENU a2)
{
  UINT *v4; // rdi
  __int64 v5; // rbp
  UINT v6; // r14d
  int result; // eax

  v4 = (UINT *)&unk_180627690;
  v5 = 3LL;
  v6 = sub_180200D58(a1) == 0;
  do
  {
    EnableMenuItem(a2, *v4++, v6);
    --v5;
  }
  while ( v5 );
  if ( (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 0x40) != 0 )
  {
    EnableMenuItem(a2, 0x7021u, 1u);
    EnableMenuItem(a2, 0x7022u, 1u);
  }
  result = sub_180088E94(a1);
  if ( result )
  {
    EnableMenuItem(a2, 0x7021u, 1u);
    return EnableMenuItem(a2, 0x7022u, 1u);
  }
  return result;
}
