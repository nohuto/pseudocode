/*
 * XREFs of sub_180319468 @ 0x180319468
 * Callers:
 *     sub_180317BE4 @ 0x180317BE4 (sub_180317BE4.c)
 * Callees:
 *     sub_18030BDE8 @ 0x18030BDE8 (sub_18030BDE8.c)
 *     sub_18030FACC @ 0x18030FACC (sub_18030FACC.c)
 *     sub_180319310 @ 0x180319310 (sub_180319310.c)
 *     sub_180319FE0 @ 0x180319FE0 (sub_180319FE0.c)
 *     sub_180470E54 @ 0x180470E54 (sub_180470E54.c)
 */

__m128 __fastcall sub_180319468(__int64 a1)
{
  __int128 v1; // xmm0
  __int128 v3; // xmm6
  bool v4; // di
  __int64 v5; // rax

  *(double *)&v1 = sub_180470E54(*(_QWORD *)(a1 + 2088));
  v3 = v1;
  if ( *(double *)&v1 <= 0.0 )
    v3 = 0LL;
  v4 = 0;
  if ( (unsigned __int8)sub_180319FE0(250LL, 0LL, *(_QWORD *)(a1 + 160), a1 + 160) )
  {
    if ( sub_180319310(a1, *(double *)&v3) < 0 )
    {
      *(_WORD *)(a1 + 1496) = 0;
      *(_QWORD *)(a1 + 1488) = 0LL;
      *(_DWORD *)(a1 + 2016) = 0;
      *(_DWORD *)(a1 + 152) = 0;
    }
    else
    {
      *(_QWORD *)(a1 + 1488) = v3;
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)(a1 + 2 * v5 + 1496) );
      *(_DWORD *)(a1 + 2016) = v5;
      *(_DWORD *)(a1 + 152) = sub_18030FACC(a1);
      v4 = sub_18030BDE8(a1);
    }
    *(_BYTE *)(a1 + 64) = v4;
  }
  else if ( *(_WORD *)(a1 + 1496) )
  {
    *(_QWORD *)(a1 + 1488) = v3;
  }
  return (__m128)v3;
}
