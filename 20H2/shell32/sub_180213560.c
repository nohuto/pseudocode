/*
 * XREFs of sub_180213560 @ 0x180213560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180217414 @ 0x180217414 (sub_180217414.c)
 */

__int64 __fastcall sub_180213560(__int64 a1, signed int a2, _WORD *a3)
{
  __int64 v3; // r13
  __int64 v4; // r9
  int v5; // r10d
  unsigned int v6; // edi
  _WORD *v9; // rbx
  _WORD *v10; // rsi
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  int v13; // ebp
  _WORD *v14; // rax
  unsigned int v15; // eax
  bool v16; // zf

  v3 = a2;
  v4 = 0LL;
  v5 = 0;
  v6 = a2;
  v9 = a3;
  v10 = a3;
  do
  {
    if ( *(_DWORD *)(a1 + 544) )
      break;
    v11 = v9 - a3;
    if ( v11 >= v3 )
      break;
    v12 = 0LL;
    while ( *v9 != asc_1806280E8[v12] )
    {
      ++v12;
      v13 = 1;
      if ( v12 >= 3 )
        goto LABEL_9;
    }
    v13 = 0;
LABEL_9:
    if ( v13 )
    {
      v14 = v9;
      if ( v5 )
        v14 = v10;
      v10 = v14;
      v15 = v6 + 1;
      v6 = v13;
      if ( v5 )
        v6 = v15;
      v16 = v11 == (_DWORD)v3 - 1;
    }
    else
    {
      v16 = v5 == 1;
    }
    if ( v16 )
      LODWORD(v4) = sub_180217414(a1, v6, v10, v4);
    ++v9;
    v5 = v13;
  }
  while ( (int)v4 >= 0 );
  return (unsigned int)v4;
}
