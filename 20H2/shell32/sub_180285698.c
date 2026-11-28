/*
 * XREFs of sub_180285698 @ 0x180285698
 * Callers:
 *     sub_180285778 @ 0x180285778 (sub_180285778.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180087B20 @ 0x180087B20 (sub_180087B20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180285698(_WORD *a1, __int64 (__fastcall **a2)(__int64))
{
  int v3; // ebx
  __int64 (__fastcall *v4)(__int64); // rax
  int v6; // [rsp+30h] [rbp-258h] BYREF
  __int64 v7; // [rsp+34h] [rbp-254h]
  __int64 v8; // [rsp+40h] [rbp-248h]
  char *v9; // [rsp+48h] [rbp-240h]
  __int64 v10; // [rsp+50h] [rbp-238h]
  char v11[528]; // [rsp+60h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = -2147467259;
  if ( a1 )
  {
    if ( *a1 )
    {
      v3 = sub_180056860(
             v11,
             260LL,
             (const char *)L"%s\\%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
             a1,
             L"OpenWithList");
      if ( v3 >= 0 )
      {
        v6 = 40;
        v9 = v11;
        v7 = 10LL;
        v8 = -2147483647LL;
        v10 = 0LL;
        v4 = sub_180087B20((__int64)&v6);
        *a2 = v4;
        if ( !v4 )
          return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v3;
}
