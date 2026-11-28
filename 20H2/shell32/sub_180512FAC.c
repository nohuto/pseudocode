/*
 * XREFs of sub_180512FAC @ 0x180512FAC
 * Callers:
 *     sub_180514528 @ 0x180514528 (sub_180514528.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_180512D60 @ 0x180512D60 (sub_180512D60.c)
 */

__int64 __fastcall sub_180512FAC(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  int v4; // ebx
  _QWORD *i; // rdi
  _DWORD *v6; // rax

  v3 = sub_180512D60(a1, a2);
  if ( v3 >= 0 )
  {
    v4 = 0;
    for ( i = (_QWORD *)(a1 + 216); ; ++i )
    {
      v6 = sub_180069C30(164, 4);
      *i = v6;
      if ( !v6 )
        break;
      if ( (unsigned int)++v4 >= 5 )
        return (unsigned int)v3;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
