/*
 * XREFs of sub_180460FF0 @ 0x180460FF0
 * Callers:
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 * Callees:
 *     sub_18027674C @ 0x18027674C (sub_18027674C.c)
 */

__int64 __fastcall sub_180460FF0(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // ecx

  v3 = 0;
  if ( a3 )
  {
    if ( sub_18027674C(a2, *(_DWORD *)(a1 + 152)) )
    {
      v5 = *(_DWORD *)(a1 + 152);
      v3 = 1;
      if ( v5 < 0x7D0 )
      {
        v6 = v5 + 100;
        if ( v6 > 0x7D0 )
          v6 = 2000;
        *(_DWORD *)(a1 + 152) = v6;
      }
    }
  }
  return v3;
}
