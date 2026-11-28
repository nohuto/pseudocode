/*
 * XREFs of sub_180260B18 @ 0x180260B18
 * Callers:
 *     sub_180126A80 @ 0x180126A80 (sub_180126A80.c)
 *     sub_180264D40 @ 0x180264D40 (sub_180264D40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 *     sub_180264268 @ 0x180264268 (sub_180264268.c)
 *     sub_180265BC0 @ 0x180265BC0 (sub_180265BC0.c)
 */

__int64 __fastcall sub_180260B18(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  int v8; // edi
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v10 = 0;
  *a5 = 0LL;
  if ( a1 )
  {
    v8 = sub_1801EAE10(a1, (__int64)&v10);
    if ( v8 >= 0 && v10 )
    {
      if ( (unsigned __int8)sub_180264268(a1, a4) )
      {
        return (unsigned int)sub_180265BC0(a1, a2, a4, a5);
      }
      else
      {
        *a5 = a1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v8;
}
