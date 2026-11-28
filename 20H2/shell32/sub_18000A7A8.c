/*
 * XREFs of sub_18000A7A8 @ 0x18000A7A8
 * Callers:
 *     sub_180009AE4 @ 0x180009AE4 (sub_180009AE4.c)
 *     sub_1804B8B0C @ 0x1804B8B0C (sub_1804B8B0C.c)
 * Callees:
 *     <none>
 */

__int64 sub_18000A7A8()
{
  unsigned int v0; // ebx

  v0 = 1;
  if ( GetAsyncKeyState(17) < 0 )
    v0 = 9;
  if ( GetAsyncKeyState(16) < 0 )
    v0 |= 4u;
  if ( GetAsyncKeyState(18) < 0 )
    v0 |= 0x20u;
  return v0;
}
