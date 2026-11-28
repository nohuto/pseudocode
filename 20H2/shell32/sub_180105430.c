/*
 * XREFs of sub_180105430 @ 0x180105430
 * Callers:
 *     sub_180105380 @ 0x180105380 (sub_180105380.c)
 *     sub_1801C3720 @ 0x1801C3720 (sub_1801C3720.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800F4600 @ 0x1800F4600 (sub_1800F4600.c)
 *     sub_1801054B8 @ 0x1801054B8 (sub_1801054B8.c)
 */

__int64 __fastcall sub_180105430(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v4; // ebx
  DirectUI::Element *v5; // rsi
  __int64 v6; // rax

  v4 = sub_1800F4600(a1, a2, a3);
  if ( v4 >= 0 )
  {
    v5 = *a3;
    v4 = sub_1801054B8(*a3);
    if ( v4 >= 0 )
    {
      v6 = SHCORE_188(sub_180415B20, -3LL, 0LL, 0LL, 0LL, v5);
      *((_QWORD *)v5 + 49) = v6;
      if ( v6 )
        return 0;
      v4 = sub_180036360();
      if ( v4 >= 0 )
        return (unsigned int)v4;
    }
    DirectUI::Element::Destroy(*a3, 0);
    *a3 = 0LL;
  }
  return (unsigned int)v4;
}
