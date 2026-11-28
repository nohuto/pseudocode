/*
 * XREFs of sub_1803EA8D4 @ 0x1803EA8D4
 * Callers:
 *     sub_1803EA5B0 @ 0x1803EA5B0 (sub_1803EA5B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803EA8D4(__int64 a1, _DWORD *a2)
{
  int v3; // ecx
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 96LL))(a1, v5);
  if ( v3 >= 0 )
  {
    if ( v5[1] )
      return (unsigned int)-2147418113;
    else
      *a2 = v5[0];
  }
  return (unsigned int)v3;
}
