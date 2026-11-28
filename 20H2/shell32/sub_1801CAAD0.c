/*
 * XREFs of sub_1801CAAD0 @ 0x1801CAAD0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1801C8E80 @ 0x1801C8E80 (sub_1801C8E80.c)
 *     sub_1801C9DA0 @ 0x1801C9DA0 (sub_1801C9DA0.c)
 */

__int64 __fastcall sub_1801CAAD0(__int64 a1, unsigned int a2)
{
  int v5; // ebx
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147500037LL;
  v5 = sub_1801C9DA0(a1, a2);
  if ( v5 >= 0 )
  {
    sub_1801C8E80(a1 + 52, &v6);
    if ( v6 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
