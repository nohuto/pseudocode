/*
 * XREFs of sub_18052DD9C @ 0x18052DD9C
 * Callers:
 *     sub_18052EF60 @ 0x18052EF60 (sub_18052EF60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180213B28 @ 0x180213B28 (sub_180213B28.c)
 *     sub_18021463C @ 0x18021463C (sub_18021463C.c)
 *     sub_18052E718 @ 0x18052E718 (sub_18052E718.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18052DD9C(__int64 a1, _DWORD *a2)
{
  int v3; // edi
  int v5; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-28h]
  int v8; // [rsp+3Ch] [rbp-24h]
  int v9; // [rsp+40h] [rbp-20h]
  int v10; // [rsp+44h] [rbp-1Ch]
  volatile signed __int32 *v11; // [rsp+48h] [rbp-18h]

  *a2 = -1;
  v6[0] = off_1805A6CB0;
  v6[1] = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = -1;
  v11 = 0LL;
  v3 = sub_18052E718(v6, a1, &v5);
  if ( v3 >= 0 )
  {
    if ( v5 )
    {
      if ( v5 == 1 || v5 == 2 || v5 == 3 || v5 == 4 || (unsigned int)(v5 - 5) <= 1 )
        *a2 = 1;
    }
    else
    {
      *a2 = 0;
    }
  }
  if ( v11 )
  {
    sub_18021463C((__int64)v11);
    sub_180213B28(v11);
  }
  return (unsigned int)v3;
}
