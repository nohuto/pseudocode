/*
 * XREFs of sub_1C001E26C @ 0x1C001E26C
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C0003FE0 @ 0x1C0003FE0 (sub_1C0003FE0.c)
 *     sub_1C003E180 @ 0x1C003E180 (sub_1C003E180.c)
 *     sub_1C0061230 @ 0x1C0061230 (sub_1C0061230.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 * Callees:
 *     sub_1C000EFA8 @ 0x1C000EFA8 (sub_1C000EFA8.c)
 *     sub_1C001D9C4 @ 0x1C001D9C4 (sub_1C001D9C4.c)
 */

bool __fastcall sub_1C001E26C(__int64 a1)
{
  unsigned int i; // ebx
  bool result; // al

  for ( i = 1; ; ++i )
  {
    result = sub_1C001D9C4(a1);
    if ( !result || i >= 0xA )
      break;
    sub_1C000EFA8(*(_QWORD *)(a1 + 8), 5u);
  }
  return result;
}
