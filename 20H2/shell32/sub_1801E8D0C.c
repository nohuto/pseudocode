/*
 * XREFs of sub_1801E8D0C @ 0x1801E8D0C
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1801EB390 @ 0x1801EB390 (sub_1801EB390.c)
 * Callees:
 *     <none>
 */

__int64 sub_1801E8D0C()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( GetKeyState(16) < 0 )
    v0 = 4;
  if ( GetKeyState(17) < 0 )
    v0 |= 8u;
  return v0;
}
