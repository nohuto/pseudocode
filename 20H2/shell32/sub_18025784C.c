/*
 * XREFs of sub_18025784C @ 0x18025784C
 * Callers:
 *     sub_180256DF0 @ 0x180256DF0 (sub_180256DF0.c)
 *     sub_1802576BC @ 0x1802576BC (sub_1802576BC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18025784C(_WORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // r9
  _WORD *v4; // rax
  _WORD *v5; // rdx

  v3 = 0LL;
  if ( a3 >= 2 && a1 && a2 && ((unsigned __int8)a1 & 1) == 0 && (unsigned __int64)a1 >= a2 && a2 + a3 >= a2 )
  {
    v4 = a1;
    v5 = (_WORD *)(a3 + a2 - (a3 & 1));
    if ( a1 < v5 )
    {
      do
      {
        if ( !*v4 )
          break;
        ++v4;
      }
      while ( v4 < v5 );
    }
    if ( v4 != v5 )
      return v4 - a1;
  }
  return v3;
}
