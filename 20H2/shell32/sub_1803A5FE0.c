/*
 * XREFs of sub_1803A5FE0 @ 0x1803A5FE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A443C @ 0x1803A443C (sub_1803A443C.c)
 *     sub_1803A5030 @ 0x1803A5030 (sub_1803A5030.c)
 */

__int64 __fastcall sub_1803A5FE0(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rdx
  int v6; // ebx
  __int64 v7; // rsi
  int v8; // eax
  _QWORD v10[4]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  _DWORD *v12; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v14[2]; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+A8h] [rbp+30h] BYREF

  v15 = a2;
  v11 = a3;
  v4 = 0LL;
  v12 = a4;
  for ( *a4 = 0; (unsigned int)v4 < v15; v4 = (unsigned int)(v4 + 1) )
    *(_QWORD *)(v11 + 8 * v4) = 0LL;
  v6 = *(_DWORD *)(a1 + 80);
  v7 = *(_QWORD *)(a1 + 64);
  v14[0] = &v12;
  v14[1] = &v11;
  if ( v6 >= 0 )
  {
    v13 = a1;
    v10[0] = &v13;
    v10[1] = &v15;
    v10[2] = &v11;
    v10[3] = &v12;
    v8 = sub_1803A443C((volatile signed __int32 *)(a1 + 72), (__int64)v10, (__int64)v14);
    v6 = v8;
    if ( *(_DWORD *)(a1 + 84) != *(_DWORD *)(v7 + 120) )
    {
      *(_DWORD *)(a1 + 80) = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        sub_1803A5030((__int64)v14);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v6, 0LL);
  }
  return (unsigned int)v6;
}
