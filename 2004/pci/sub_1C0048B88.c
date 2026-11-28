/*
 * XREFs of sub_1C0048B88 @ 0x1C0048B88
 * Callers:
 *     sub_1C0048460 @ 0x1C0048460 (sub_1C0048460.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0048B88(__int64 a1, unsigned int *a2)
{
  _DWORD *v2; // r9
  unsigned int v3; // r8d

  v2 = *(_DWORD **)(a1 + 200);
  v3 = 0;
  if ( v2 )
  {
    if ( *v2 )
    {
      switch ( *v2 )
      {
        case 1:
          *a2 = 3;
          break;
        case 9:
          *a2 = 4;
          break;
        case 0xA:
          *a2 = 14;
          break;
        default:
          return (unsigned int)-1073741823;
      }
    }
    else
    {
      *a2 = 2;
    }
    return v3;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 60) )
    {
      *a2 = 5;
    }
    else
    {
      LOBYTE(v3) = *(_BYTE *)(a1 + 54) != 0;
      *a2 = v3;
    }
    return 0LL;
  }
}
