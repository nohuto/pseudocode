/*
 * XREFs of sub_1802429D0 @ 0x1802429D0
 * Callers:
 *     sub_180241610 @ 0x180241610 (sub_180241610.c)
 *     sub_180241730 @ 0x180241730 (sub_180241730.c)
 *     sub_180241960 @ 0x180241960 (sub_180241960.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023FE74 @ 0x18023FE74 (sub_18023FE74.c)
 *     sub_180242968 @ 0x180242968 (sub_180242968.c)
 *     sub_180242B34 @ 0x180242B34 (sub_180242B34.c)
 *     sub_1802437B4 @ 0x1802437B4 (sub_1802437B4.c)
 */

__int64 __fastcall sub_1802429D0(__int64 a1, const WCHAR *a2, __int64 a3, _DWORD *a4)
{
  unsigned __int64 v5; // r9
  int v9; // ebx
  __int64 v10; // rdi
  LPWSTR lpsz; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF

  *a4 = -10;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v9 = sub_180040420(a1, (__int64)a2, a2, v5, 1LL, (char **)&lpsz);
  if ( v9 >= 0 )
  {
    CharLowerW(lpsz);
    if ( (int)sub_18023FE74(a1 + 160, (__int64)lpsz, &v13) < 0 )
    {
      v9 = sub_180242B34(a1, lpsz, a2, a3, a4);
      goto LABEL_12;
    }
    v10 = v13;
    v9 = sub_1802437B4(a1, v13, a3, &v14);
    if ( v9 < 0 )
    {
LABEL_12:
      LocalFree(lpsz);
      return (unsigned int)v9;
    }
    if ( v14 )
    {
      v9 = sub_180242968(a1 + 160, (unsigned __int8 *)lpsz, v14);
      if ( v9 < 0 )
      {
LABEL_10:
        sub_1800444F8(&v14);
        goto LABEL_12;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v10 = v14;
      v14 = 0LL;
      sub_1800444F8((__int64 *)(a1 + 104));
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v10 + 24LL))(v10, a4);
    goto LABEL_10;
  }
  return (unsigned int)v9;
}
