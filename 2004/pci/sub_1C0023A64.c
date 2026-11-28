/*
 * XREFs of sub_1C0023A64 @ 0x1C0023A64
 * Callers:
 *     sub_1C0022EC0 @ 0x1C0022EC0 (sub_1C0022EC0.c)
 *     sub_1C0023468 @ 0x1C0023468 (sub_1C0023468.c)
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 */

__int64 __fastcall sub_1C0023A64(__int64 a1, int a2, unsigned __int8 a3)
{
  __int64 v3; // r10
  __int64 v4; // rax
  __int64 v5; // r9
  int v6; // ecx
  __int64 v7; // rax

  v3 = 0LL;
  v4 = a1;
  v5 = 0LL;
  if ( a1 )
  {
    do
    {
      if ( *(_DWORD *)(v4 + 292) == a2 )
        break;
      v4 = sub_1C0004CA4((_QWORD *)v4);
    }
    while ( v4 );
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 152);
      if ( v5 )
      {
        do
        {
          v6 = *(_DWORD *)(v5 + 32);
          if ( (v6 & 0x1F) == (a3 & 0x1F) && ((a3 ^ (unsigned __int8)v6) & 0xE0) == 0 )
            break;
          v5 = *(_QWORD *)(v5 + 152);
        }
        while ( v5 );
        if ( v5 )
        {
          v7 = *(_QWORD *)(v5 + 200);
          if ( !v7 || *(_WORD *)(v7 + 112) == (_WORD)v3 )
            return v3;
        }
      }
    }
  }
  return v5;
}
