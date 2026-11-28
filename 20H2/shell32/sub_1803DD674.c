/*
 * XREFs of sub_1803DD674 @ 0x1803DD674
 * Callers:
 *     sub_1803DD44C @ 0x1803DD44C (sub_1803DD44C.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_1803DD674(__int64 a1, _DWORD *a2)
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

  if ( sub_18004E450(a2, &xmmword_18063AD58) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &stru_1805FABF0) )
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
