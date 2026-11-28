/*
 * XREFs of sub_18055C2DC @ 0x18055C2DC
 * Callers:
 *     sub_18055B5BC @ 0x18055B5BC (sub_18055B5BC.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_18055C2DC(__int64 a1, _DWORD *a2)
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

  if ( sub_18004E450(a2, &xmmword_180626200) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &xmmword_180626170) )
    {
      *v7 = v9;
    }
    else if ( sub_18004E450(v6, dword_180650640) )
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
