/*
 * XREFs of sub_1804DF410 @ 0x1804DF410
 * Callers:
 *     sub_1804DDF1C @ 0x1804DDF1C (sub_1804DDF1C.c)
 *     sub_1804DF3E0 @ 0x1804DF3E0 (sub_1804DF3E0.c)
 * Callees:
 *     sub_1800638BC @ 0x1800638BC (sub_1800638BC.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

bool __fastcall sub_1804DF410(int **a1, int a2, tagRECT *a3)
{
  char v4; // bl
  __int64 v5; // rax
  HMONITOR v6; // rcx

  v4 = 0;
  v5 = sub_1800A7B40(*a1, a2);
  if ( v5 )
  {
    v6 = *(HMONITOR *)(v5 + 1480);
    if ( v6 )
      return (unsigned int)sub_1800638BC(v6, a3, 0) != 0;
  }
  return v4;
}
