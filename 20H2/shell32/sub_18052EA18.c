/*
 * XREFs of sub_18052EA18 @ 0x18052EA18
 * Callers:
 *     sub_18052EAB8 @ 0x18052EAB8 (sub_18052EAB8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052EA18(__int64 a1)
{
  __int16 v1; // ax
  unsigned int v2; // r8d
  __int64 v4; // rcx
  __int64 v5; // xmm1_8

  v1 = *(_WORD *)a1;
  v2 = 0;
  if ( *(_WORD *)a1 == 16396 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v1 = 16396;
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      *(_OWORD *)a1 = *(_OWORD *)v4;
      *(_QWORD *)(a1 + 16) = v5;
      v1 = *(_WORD *)a1;
    }
  }
  if ( v1 == 2 || v1 == 3 )
    return *(unsigned __int16 *)(a1 + 8);
  return v2;
}
