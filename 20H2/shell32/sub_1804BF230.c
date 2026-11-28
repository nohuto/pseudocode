/*
 * XREFs of sub_1804BF230 @ 0x1804BF230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C1010 @ 0x1804C1010 (sub_1804C1010.c)
 */

__int64 __fastcall sub_1804BF230(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v4; // ebx
  int v8; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  *a4 = 1;
  if ( a2 )
  {
    if ( !(unsigned __int8)sub_1804C1010(a1 - 32) )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 48LL))(
             a2,
             1LL,
             0x40000000LL,
             &v8);
      if ( v4 >= 0 && (v8 & 0x40000000) != 0 )
        *a4 = 0;
    }
  }
  return (unsigned int)v4;
}
