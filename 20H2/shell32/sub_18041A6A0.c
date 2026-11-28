/*
 * XREFs of sub_18041A6A0 @ 0x18041A6A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_180065280 @ 0x180065280 (sub_180065280.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18041A6A0(__int64 a1, __int64 a2, BSTR *a3)
{
  __int64 v4; // r8
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-50h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp-48h] BYREF
  OLECHAR *psz[3]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11[3]; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  if ( !sub_180065280(a2) )
    return 0LL;
  memset(v11, 0, sizeof(v11));
  v5 = -2147467259;
  if ( !sub_1801C62A8((HMODULE)&_ImageBase, 0xC8B9u, v4, &v9, &v8)
    || (v5 = sub_180064BA0((__int64)v11, (__int64)v9, (unsigned __int16)v8), v5 < 0) )
  {
    sub_18006CA9C((int)retaddr, 2163, (int)"shell\\shell32\\propertreehost.cpp", v5);
    goto LABEL_9;
  }
  memset(psz, 0, sizeof(psz));
  v6 = sub_18002F98C((__int64)psz, v11[0], *a3);
  v5 = v6;
  if ( v6 >= 0 )
  {
    SysFreeString(*a3);
    *a3 = SysAllocString(psz[0]);
    sub_1800B14A0((__int64)psz);
    sub_1800B14A0((__int64)v11);
    return 0LL;
  }
  sub_18006CA9C((int)retaddr, 2165, (int)"shell\\shell32\\propertreehost.cpp", v6);
  sub_1800B14A0((__int64)psz);
LABEL_9:
  sub_1800B14A0((__int64)v11);
  return (unsigned int)v5;
}
