/*
 * XREFs of sub_180586C08 @ 0x180586C08
 * Callers:
 *     sub_1805867F4 @ 0x1805867F4 (sub_1805867F4.c)
 *     sub_180586988 @ 0x180586988 (sub_180586988.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180586C08(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax

  v3 = 0LL;
  if ( !a2 )
    return 0;
  while ( *a1 != a3 )
  {
    ++v3;
    a1 += 3;
    if ( v3 >= a2 )
      return 0;
  }
  return 1;
}
