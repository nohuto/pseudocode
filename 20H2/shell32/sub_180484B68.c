/*
 * XREFs of sub_180484B68 @ 0x180484B68
 * Callers:
 *     sub_180484130 @ 0x180484130 (sub_180484130.c)
 *     sub_1804844F0 @ 0x1804844F0 (sub_1804844F0.c)
 *     sub_180484998 @ 0x180484998 (sub_180484998.c)
 *     sub_180484A5C @ 0x180484A5C (sub_180484A5C.c)
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180484B68(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  void *v6; // rcx
  _WORD *v8; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, _WORD **, _QWORD))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         a3,
         a2,
         0LL,
         &v8,
         0LL);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)sub_18001B7D8(v8) )
    {
      *a4 = v6;
    }
    else
    {
      v5 = -2147467259;
      CoTaskMemFree(v6);
    }
  }
  return (unsigned int)v5;
}
