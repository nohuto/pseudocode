/*
 * XREFs of sub_1803E4A90 @ 0x1803E4A90
 * Callers:
 *     sub_1803E5A90 @ 0x1803E5A90 (sub_1803E5A90.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803E59DC @ 0x1803E59DC (sub_1803E59DC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E4A90(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, bool *a6, _DWORD *a7)
{
  int v9; // r14d
  __int64 v10; // r15
  _WORD *v11; // rsi
  _WORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  _WORD *v15; // rax
  __int64 v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h]
  __int64 v19; // [rsp+38h] [rbp-18h]

  *a3 = 0;
  *a4 = 32;
  *a7 = 0;
  *a5 = 0;
  *a6 = 0;
  v9 = 0;
  if ( a2 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v9 = sub_180064BA0((__int64)&v17, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      v10 = v17;
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      v11 = (_WORD *)sub_1803E59DC(v10);
      *a4 = o__wtoi(v10);
      if ( v11 )
      {
        switch ( *v11 )
        {
          case 'A':
            *a5 = 0x80000000;
            break;
          case 'C':
            *a5 = 512;
            break;
          case 'M':
            *a5 = 0x40000000;
            break;
          case 'W':
            *a5 = 0x4000;
            break;
        }
        v12 = (_WORD *)sub_1803E59DC(v11);
        if ( v12 )
        {
          *a6 = *v12 == 83;
          v13 = sub_1803E59DC(v12);
          v14 = v13;
          if ( v13 )
          {
            *a7 = o__wtoi(v13);
            v15 = (_WORD *)sub_1803E59DC(v14);
            if ( v15 )
            {
              if ( *v15 == 73 )
              {
                *a3 = 1;
              }
              else if ( *v15 == 84 )
              {
                *a3 = 2;
              }
            }
          }
        }
      }
      v17 = v10;
      v19 = -1LL;
      v18 = -1LL;
    }
    sub_1800B14A0((__int64)&v17);
  }
  return (unsigned int)v9;
}
