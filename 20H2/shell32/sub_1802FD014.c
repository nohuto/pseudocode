/*
 * XREFs of sub_1802FD014 @ 0x1802FD014
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_1802FC548 @ 0x1802FC548 (sub_1802FC548.c)
 * Callees:
 *     sub_18005E938 @ 0x18005E938 (sub_18005E938.c)
 */

__int64 __fastcall sub_1802FD014(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx
  unsigned int *v4; // rax

  v2 = sub_18005E938(a1, 0);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = *(unsigned int **)(a1 + 128);
    if ( v4 )
      return *v4;
  }
  return v3;
}
