/*
 * XREFs of sub_180076930 @ 0x180076930
 * Callers:
 *     sub_180076988 @ 0x180076988 (sub_180076988.c)
 *     sub_1800D05C8 @ 0x1800D05C8 (sub_1800D05C8.c)
 *     sub_1800D67D0 @ 0x1800D67D0 (sub_1800D67D0.c)
 *     sub_1801E38E0 @ 0x1801E38E0 (sub_1801E38E0.c)
 *     sub_180230D60 @ 0x180230D60 (sub_180230D60.c)
 *     sub_18025FB48 @ 0x18025FB48 (sub_18025FB48.c)
 *     sub_180265BC0 @ 0x180265BC0 (sub_180265BC0.c)
 *     sub_18027B010 @ 0x18027B010 (sub_18027B010.c)
 *     sub_180339A50 @ 0x180339A50 (sub_180339A50.c)
 *     sub_180434C78 @ 0x180434C78 (sub_180434C78.c)
 *     sub_1804351F4 @ 0x1804351F4 (sub_1804351F4.c)
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 *     sub_180436BF4 @ 0x180436BF4 (sub_180436BF4.c)
 *     sub_180437030 @ 0x180437030 (sub_180437030.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180076930(LPVOID *a1, unsigned int a2)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( a2 )
  {
    v3 = a1;
    v4 = a2;
    do
    {
      CoTaskMemFree(*v3++);
      --v4;
    }
    while ( v4 );
  }
  CoTaskMemFree(a1);
}
