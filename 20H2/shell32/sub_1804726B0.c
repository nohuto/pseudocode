/*
 * XREFs of sub_1804726B0 @ 0x1804726B0
 * Callers:
 *     sub_180476AE0 @ 0x180476AE0 (sub_180476AE0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18023A648 @ 0x18023A648 (sub_18023A648.c)
 *     sub_1804735A8 @ 0x1804735A8 (sub_1804735A8.c)
 *     sub_180479860 @ 0x180479860 (sub_180479860.c)
 *     sub_18047A07C @ 0x18047A07C (sub_18047A07C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804726B0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  int v11; // r9d
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  WCHAR v16[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF
  _UNKNOWN *retaddr; // [rsp+4A8h] [rbp+3A8h]

  *a4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_1800B14A0((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v8 = sub_1804735A8(a1, &v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3380;
LABEL_17:
    v11 = v8;
    goto LABEL_18;
  }
  v8 = sub_180055790(v16, 260LL, v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3383;
    goto LABEL_17;
  }
  v8 = sub_180055790(pszPath, 260LL, a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3386;
    goto LABEL_17;
  }
  v8 = PathCchAppend(pszPath, 0x104uLL, L".lnk");
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3387;
    goto LABEL_17;
  }
  if ( (int)sub_18023A648((__int64)v16, pszPath) >= 0 )
  {
    v8 = PathCchAppend(v16, 0x104uLL, pszPath);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = sub_18047A07C(v16);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v8 = sub_180479860(a1, a3, v16, a4);
        v9 = v8;
        if ( v8 >= 0 )
        {
          v9 = 0;
          goto LABEL_20;
        }
        v10 = 3391;
      }
      else
      {
        v10 = 3390;
      }
    }
    else
    {
      v10 = 3389;
    }
    goto LABEL_17;
  }
  v9 = -2147467259;
  v11 = -2147467259;
  v10 = 3388;
LABEL_18:
  sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\pinnedlist.cpp", v11);
LABEL_20:
  sub_1800B14A0((__int64)&v13);
  return v9;
}
