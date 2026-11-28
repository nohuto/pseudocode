/*
 * XREFs of sub_18049D800 @ 0x18049D800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049C950 @ 0x18049C950 (sub_18049C950.c)
 *     sub_18049CA10 @ 0x18049CA10 (sub_18049CA10.c)
 */

__int64 __fastcall sub_18049D800(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rdx
  int v6; // ebx
  __int64 v7; // r15
  bool v8; // zf
  volatile signed __int32 *v9; // rsi
  unsigned __int32 v10; // r14d
  signed __int32 v11; // eax
  signed __int32 v13; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v14[4]; // [rsp+28h] [rbp-31h] BYREF
  __int64 v15; // [rsp+48h] [rbp-11h] BYREF
  _DWORD *v16; // [rsp+50h] [rbp-9h] BYREF
  __int64 v17; // [rsp+58h] [rbp-1h] BYREF
  _QWORD *v18[2]; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v19; // [rsp+C8h] [rbp+6Fh] BYREF

  v19 = a2;
  v15 = a3;
  v4 = 0LL;
  v16 = a4;
  for ( *a4 = 0; (unsigned int)v4 < v19; v4 = (unsigned int)(v4 + 1) )
    *(_QWORD *)(v15 + 8 * v4) = 0LL;
  v6 = *(_DWORD *)(a1 + 48);
  v7 = *(_QWORD *)(a1 + 32);
  v18[0] = &v16;
  v18[1] = &v15;
  if ( v6 >= 0 )
  {
    v8 = *(_BYTE *)(a1 + 56) == 0;
    v14[0] = &v17;
    v9 = (volatile signed __int32 *)(a1 + 40);
    v10 = *(_DWORD *)(a1 + 40);
    v14[1] = &v19;
    v14[2] = &v15;
    v14[3] = &v16;
    v17 = a1;
    if ( v8 )
    {
      while ( 1 )
      {
        v6 = sub_18049CA10((__int64)v14, v10, &v13);
        if ( v6 < 0 )
          break;
        v11 = _InterlockedCompareExchange(v9, v13, v10);
        v8 = v10 == v11;
        v10 = v11;
        if ( v8 )
          break;
        sub_18049C950(v18);
      }
    }
    else
    {
      v6 = sub_18049CA10((__int64)v14, v10, (_DWORD *)(a1 + 40));
    }
    if ( *(_DWORD *)(a1 + 52) != *(_DWORD *)(v7 + 88) )
    {
      *(_DWORD *)(a1 + 48) = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError((unsigned int)v6, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        sub_18049C950(v18);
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
