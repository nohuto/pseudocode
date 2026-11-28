/*
 * XREFs of sub_1804D1670 @ 0x1804D1670
 * Callers:
 *     sub_1804D1828 @ 0x1804D1828 (sub_1804D1828.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804D1670(BSTR *a1, __int64 *a2)
{
  int v5; // eax
  __int64 v6; // rcx
  int v7; // r15d
  int v8; // edi
  unsigned int v9; // edx
  BSTR v10; // rax
  int v11; // eax
  unsigned int v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+34h] [rbp-1Ch] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF

  if ( !a2 )
    return 2147942487LL;
  SysFreeString(*a1);
  *a1 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64 *))(*a2 + 40))(a2, 0LL, 1LL, &v15);
  v6 = *a2;
  v13 = 0;
  v12 = 0;
  v7 = v5;
  v8 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, __int64, int *))(v6 + 24))(a2, &v12, 4LL, &v13);
  if ( v8 < 0 )
    goto LABEL_20;
  if ( v13 == 4 && (v9 = v12, v12 >= 2) )
  {
    if ( v12 > 0x100000 )
    {
      v8 = -2147024891;
      goto LABEL_20;
    }
    v12 -= 2;
    v10 = SysAllocStringByteLen(0LL, v9 - 2);
    *a1 = v10;
    if ( !v10 )
    {
      v8 = -2147024882;
      goto LABEL_20;
    }
    v8 = (*(__int64 (__fastcall **)(__int64 *, BSTR, _QWORD, int *))(*a2 + 24))(a2, v10, v12, &v13);
    if ( v8 >= 0 )
    {
      if ( v13 == v12 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, __int64, int *))(*a2 + 24))(a2, v14, 2LL, &v13);
        v8 = v11;
        if ( v11 >= 0 )
        {
          if ( v13 != 2 )
            v11 = -2147467259;
          v8 = v11;
          if ( v11 >= 0 )
            return (unsigned int)v8;
        }
      }
      else
      {
        v8 = -2147467259;
      }
    }
    SysFreeString(*a1);
    *a1 = 0LL;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 < 0 )
  {
LABEL_20:
    if ( v7 >= 0 )
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(*a2 + 40))(a2, v15, 0LL, 0LL);
  }
  return (unsigned int)v8;
}
