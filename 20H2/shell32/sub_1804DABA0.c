/*
 * XREFs of sub_1804DABA0 @ 0x1804DABA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180093494 @ 0x180093494 (sub_180093494.c)
 *     sub_180093540 @ 0x180093540 (sub_180093540.c)
 *     sub_180095B98 @ 0x180095B98 (sub_180095B98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804DABA0(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  _WORD v7[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = -2147467261;
  if ( a2 )
  {
    *a2 = 0;
    v4 = 0;
    if ( (int)sub_180093494(v7) < 0 )
    {
      return (unsigned int)sub_180036360();
    }
    else
    {
      if ( v7[0] )
      {
        *a2 |= 1u;
      }
      else if ( (unsigned int)sub_180093540() )
      {
        *a2 |= 4u;
      }
      v5 = *(_QWORD *)(a1 + 1008);
      if ( v5 && (unsigned int)sub_180095B98(v5, 0LL) )
        *a2 |= 2u;
    }
  }
  return v4;
}
