/*
 * XREFs of sub_1803D0810 @ 0x1803D0810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180101618 @ 0x180101618 (sub_180101618.c)
 *     sub_180107BB0 @ 0x180107BB0 (sub_180107BB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803CFF70 @ 0x1803CFF70 (sub_1803CFF70.c)
 *     sub_1803D11E0 @ 0x1803D11E0 (sub_1803D11E0.c)
 */

__int64 __fastcall sub_1803D0810(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 *a6, unsigned int *a7)
{
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rax
  _BYTE v13[24]; // [rsp+20h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h]
  __int128 v16; // [rsp+48h] [rbp-18h] BYREF

  *a6 = 0LL;
  if ( (unsigned int)SHCORE_200(a4, &v16) )
  {
    v8 = sub_180101618(a1, *(IUnknown **)(a1 + 32));
    if ( v8 >= 0 )
    {
      v8 = sub_1803D11E0(a1, &v16, 0LL, &v14);
      if ( v8 >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 48);
        v10 = 0LL;
        *(_DWORD *)v13 = 0;
        *(_OWORD *)&v13[4] = v16;
        *(_DWORD *)&v13[20] = v14;
        v14 = 0LL;
        pv = 0LL;
        v11 = sub_180107BB0(34LL, v9);
        if ( v11 )
        {
          v10 = v11;
          *(_DWORD *)(v11 + 6) = 117842473;
          v8 = 0;
          *(_OWORD *)(v11 + 14) = *(_OWORD *)v13;
          *(_DWORD *)(v11 + 10) = 1572864;
          *(_QWORD *)(v11 + 30) = *(_QWORD *)&v13[16];
          v14 = v11;
        }
        else
        {
          v8 = -2147024882;
        }
        CoTaskMemFree(pv);
        if ( v8 >= 0 )
        {
          *a6 = v10;
          if ( a7 )
            sub_1803CFF70(a1, 1u, &v14, a7);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
