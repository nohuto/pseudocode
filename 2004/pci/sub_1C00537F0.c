/*
 * XREFs of sub_1C00537F0 @ 0x1C00537F0
 * Callers:
 *     sub_1C003F8D0 @ 0x1C003F8D0 (sub_1C003F8D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00537F0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // r9d
  __int64 v6; // rax
  unsigned int v7; // edx
  _WORD *v8; // rcx
  __int64 v9; // r8

  for ( i = 0; i < 2; ++i )
  {
    if ( i )
    {
      if ( !a3 )
        continue;
      v6 = a3 + 4;
    }
    else
    {
      if ( !a2 )
        continue;
      v6 = a2 + 4;
    }
    if ( !v6 )
      return 0LL;
    v7 = *(_DWORD *)(v6 + 12);
    if ( v7 )
    {
      v8 = (_WORD *)(v6 + 18);
      v9 = v7;
      do
      {
        if ( *((_BYTE *)v8 - 2) == 3 )
          *v8 &= ~0x100u;
        v8 += 10;
        --v9;
      }
      while ( v9 );
    }
  }
  return 0LL;
}
