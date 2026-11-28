/*
 * XREFs of sub_18029D1B0 @ 0x18029D1B0
 * Callers:
 *     sub_18029D13C @ 0x18029D13C (sub_18029D13C.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_18029CFF4 @ 0x18029CFF4 (sub_18029CFF4.c)
 */

__int64 __fastcall sub_18029D1B0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_18004E450(a2, &xmmword_180626390) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &xmmword_180626380) || sub_18004E450(v6, &xmmword_180626330) )
      *v7 = v9;
    else
      return (unsigned int)sub_18029CFF4(v9 + 8, v10);
    return v8;
  }
}
