/*
 * XREFs of sub_140005948 @ 0x140005948
 * Callers:
 *     sub_140005880 @ 0x140005880 (sub_140005880.c)
 * Callees:
 *     sub_140052B60 @ 0x140052B60 (sub_140052B60.c)
 */

__int64 __fastcall sub_140005948(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r8d
  __int64 v3; // rbx
  unsigned int v4; // r9d
  int v6; // r9d
  __int64 v7; // r10
  unsigned int v8; // r11d
  unsigned int v9; // edx

  v1 = *(_QWORD *)(a1 + 24);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = 0;
  if ( *(_WORD *)(v1 + 4) )
  {
    do
    {
      if ( (unsigned int)sub_140052B60(v3 + 12LL * v4) )
      {
        if ( (*(_BYTE *)(v7 + 4) & 1) != 0 )
          return 1;
        v9 = v2;
        if ( !v8 )
          return 1;
        while ( v9 == v6 || *(_DWORD *)v7 != *(_DWORD *)(v3 + 12LL * v9) )
        {
          if ( ++v9 >= v8 )
            return 1;
        }
      }
      v4 = v6 + 1;
    }
    while ( v4 < v8 );
  }
  if ( *(_WORD *)(v1 + 6) > (unsigned __int16)v2 )
    return 1;
  return v2;
}
