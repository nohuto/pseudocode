/*
 * XREFs of sub_1C002AD88 @ 0x1C002AD88
 * Callers:
 *     sub_1C002A970 @ 0x1C002A970 (sub_1C002A970.c)
 * Callees:
 *     sub_1C002ADE0 @ 0x1C002ADE0 (sub_1C002ADE0.c)
 */

void __fastcall sub_1C002AD88(unsigned __int8 a1, char *a2)
{
  char *v3; // rbx
  __int64 v4; // rdi

  v3 = a2;
  if ( a1 )
  {
    v4 = a1;
    do
    {
      sub_1C002ADE0(v3);
      v3 += 80;
      --v4;
    }
    while ( v4 );
  }
  ExFreePoolWithTag(a2, 0);
}
