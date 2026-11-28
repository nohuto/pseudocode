/*
 * XREFs of sub_1803150B4 @ 0x1803150B4
 * Callers:
 *     sub_18031954C @ 0x18031954C (sub_18031954C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030BBD0 @ 0x18030BBD0 (sub_18030BBD0.c)
 */

__int64 __fastcall sub_1803150B4(__int64 a1, int a2)
{
  int Data; // ebx
  unsigned int i; // edi
  __int64 v6; // rcx
  _BYTE v8[24]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h]

  Data = 0;
  for ( i = 0; (int)i <= a2; ++i )
  {
    if ( Data < 0 )
      break;
    v6 = *(_QWORD *)(a1 + 184);
    v10 = 0LL;
    v9 = 0LL;
    Data = CvGetData(v6, i, &v9);
    if ( Data >= 0 )
    {
      if ( (_WORD)v9 )
      {
        Data = 0;
        sub_18030BBD0(a1, *((double *)&v9 + 1), (__int64)v8);
      }
      else
      {
        Data = -2147467259;
      }
    }
  }
  return (unsigned int)Data;
}
