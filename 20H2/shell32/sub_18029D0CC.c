/*
 * XREFs of sub_18029D0CC @ 0x18029D0CC
 * Callers:
 *     sub_18029D13C @ 0x18029D13C (sub_18029D13C.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_18029D0CC(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( sub_18004E450(a2, dword_1806262E0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &stru_1805FEEE0) )
    {
      *v7 = v9;
    }
    else if ( sub_18004E450(v6, &xmmword_1805FEEF0) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
