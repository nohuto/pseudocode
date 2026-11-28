/*
 * XREFs of sub_180324054 @ 0x180324054
 * Callers:
 *     sub_180320910 @ 0x180320910 (sub_180320910.c)
 *     sub_180320D00 @ 0x180320D00 (sub_180320D00.c)
 *     sub_180323118 @ 0x180323118 (sub_180323118.c)
 *     sub_180323400 @ 0x180323400 (sub_180323400.c)
 *     sub_18032348C @ 0x18032348C (sub_18032348C.c)
 *     sub_180323C5C @ 0x180323C5C (sub_180323C5C.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180211B04 @ 0x180211B04 (sub_180211B04.c)
 *     sub_180320110 @ 0x180320110 (sub_180320110.c)
 *     sub_18032152C @ 0x18032152C (sub_18032152C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180324054(const ITEMIDLIST *a1, _QWORD *a2)
{
  int v3; // edi
  const WCHAR **v4; // rsi
  unsigned __int16 *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v4 = 0LL;
    pv = 0LL;
    v5 = (unsigned __int16 *)sub_1800A8188(a1, -1091633144);
    if ( !v5 )
    {
      v3 = -2147418113;
LABEL_16:
      CoTaskMemFree(v4);
      return (unsigned int)v3;
    }
    if ( v5[1] )
    {
      if ( v5[1] != 1 )
      {
        v3 = -2147418113;
LABEL_11:
        if ( v3 >= 0 )
        {
          pv = 0LL;
          v3 = sub_1800A6F0C(v6, 1, 0x20uLL, &pv);
          v8 = pv;
          if ( v3 >= 0 )
          {
            *(_QWORD *)pv = v4[1];
            v8[1] = v4[2];
            v3 = sub_180211B04(v4[3], v4[4], (__int64)v8);
            if ( v3 >= 0 )
            {
              v9 = v8;
              v8 = 0LL;
              *a2 = v9;
            }
          }
          CoTaskMemFree(v8);
        }
        goto LABEL_16;
      }
      v7 = sub_180320110((__int64)v5, *v5, &pv);
    }
    else
    {
      v7 = sub_18032152C((__int64)v5, &pv);
    }
    v3 = v7;
    v4 = (const WCHAR **)pv;
    goto LABEL_11;
  }
  return (unsigned int)-2147467259;
}
