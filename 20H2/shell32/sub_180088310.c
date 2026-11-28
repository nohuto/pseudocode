/*
 * XREFs of sub_180088310 @ 0x180088310
 * Callers:
 *     sub_180089184 @ 0x180089184 (sub_180089184.c)
 *     sub_18008D094 @ 0x18008D094 (sub_18008D094.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180088310(__int64 a1)
{
  unsigned int v1; // eax
  _DWORD *v2; // rdx

  if ( (*(_DWORD *)(a1 + 800) & 0x1000) == 0 )
  {
    v1 = 0;
    v2 = (_DWORD *)(a1 + 816);
    do
    {
      ++v1;
      *v2++ = -1879048193;
    }
    while ( v1 < 2 );
  }
  return sub_1800883AC(a1);
}
