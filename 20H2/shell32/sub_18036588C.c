/*
 * XREFs of sub_18036588C @ 0x18036588C
 * Callers:
 *     sub_180361E90 @ 0x180361E90 (sub_180361E90.c)
 *     sub_180363130 @ 0x180363130 (sub_180363130.c)
 *     sub_180364AFC @ 0x180364AFC (sub_180364AFC.c)
 * Callees:
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_18036588C(__int64 a1, unsigned __int16 *a2, int a3, _DWORD *a4)
{
  unsigned int v4; // esi
  unsigned __int16 *v9; // rbp
  int i; // edi
  int *v11; // rcx
  __int64 v12; // rbx

  v4 = 0;
  if ( a2 )
  {
    v9 = 0LL;
    for ( i = 0; !v4 || a4; ++i )
    {
      v11 = *(int **)(a1 + 96);
      v12 = v11 ? sub_1800A7B40(v11, i) : 0LL;
      if ( !v12 )
        break;
      if ( sub_180055870(*(unsigned __int16 **)(v12 + 24), a2, a3) )
      {
        v4 = 1;
        if ( !v9 || sub_180055870(v9, *(unsigned __int16 **)(v12 + 24), 0) )
        {
          v9 = *(unsigned __int16 **)(v12 + 24);
          if ( a4 )
            *a4 = i;
        }
      }
    }
  }
  return v4;
}
