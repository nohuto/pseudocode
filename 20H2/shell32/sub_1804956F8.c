/*
 * XREFs of sub_1804956F8 @ 0x1804956F8
 * Callers:
 *     sub_1804958C4 @ 0x1804958C4 (sub_1804958C4.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800FE510 @ 0x1800FE510 (sub_1800FE510.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180493360 @ 0x180493360 (sub_180493360.c)
 *     sub_1804933E4 @ 0x1804933E4 (sub_1804933E4.c)
 *     sub_180495224 @ 0x180495224 (sub_180495224.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804956F8(__int64 **a1, __int64 a2)
{
  int v4; // ebx
  __int64 *i; // rdi
  int *v6; // rax
  __int64 *j; // rdx
  unsigned int k; // r14d
  BSTR bstrString; // [rsp+30h] [rbp-20h] BYREF
  int *v11; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0;
  for ( i = *a1; !i[7]; i = (__int64 *)*i )
    ;
  if ( i[5] )
  {
    v6 = (int *)sub_1800A86B0(10);
    v11 = v6;
    if ( v6 )
    {
      for ( j = *a1; !j[7]; j = (__int64 *)*j )
        ;
      v4 = sub_180493360((__int64)a1, j[1], (__int64 *)&v11);
      if ( v4 >= 0 )
      {
        v4 = sub_1804933E4((__int64)a1, a2, (__int64 *)&v11);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)i[5] + 40LL))(i[5], &v12);
          for ( k = 0; v4 >= 0; ++k )
          {
            if ( k >= v12 )
              break;
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)i[5] + 48LL))(i[5], k, &bstrString);
            if ( v4 >= 0 )
            {
              if ( (int)sub_1800FE510(
                          v11,
                          (__int64)bstrString,
                          0,
                          (unsigned int (__fastcall *)(__int64, _QWORD, __int64))StrCmpW,
                          0LL,
                          0) < 0 )
                v4 = sub_180495224(a1, a2, (__int64)bstrString, 0, 0LL, 1u);
              SysFreeString(bstrString);
            }
          }
        }
      }
      v6 = v11;
    }
    else
    {
      v4 = -2147024882;
    }
    if ( v6 )
    {
      sub_1800A7830(v6, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
      v11 = 0LL;
      sub_1800B0EB0(0LL);
    }
  }
  return (unsigned int)v4;
}
