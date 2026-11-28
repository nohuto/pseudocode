/*
 * XREFs of sub_1801FD660 @ 0x1801FD660
 * Callers:
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     sub_180126D20 @ 0x180126D20 (sub_180126D20.c)
 *     sub_1801EBF0C @ 0x1801EBF0C (sub_1801EBF0C.c)
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 * Callees:
 *     sub_1801BAC88 @ 0x1801BAC88 (sub_1801BAC88.c)
 */

__int64 __fastcall sub_1801FD660(int a1, int a2, int a3, __int64 a4)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return sub_1801BAC88(a1, a2, a3, a4, v5, retaddr, 2);
}
