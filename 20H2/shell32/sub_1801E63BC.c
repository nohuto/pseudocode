/*
 * XREFs of sub_1801E63BC @ 0x1801E63BC
 * Callers:
 *     sub_1801E6554 @ 0x1801E6554 (sub_1801E6554.c)
 *     sub_1801F8B38 @ 0x1801F8B38 (sub_1801F8B38.c)
 * Callees:
 *     sub_180004914 @ 0x180004914 (sub_180004914.c)
 */

__int64 __fastcall sub_1801E63BC(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v3) = 0;
  v1 = 1;
  if ( (int)sub_180004914(0LL, 1, a1, 16, (int *)&v3) < 0 || (v3 & 0x10) == 0 )
    return 0;
  return v1;
}
