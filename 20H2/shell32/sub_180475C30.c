/*
 * XREFs of sub_180475C30 @ 0x180475C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180479B58 @ 0x180479B58 (sub_180479B58.c)
 */

__int64 __fastcall sub_180475C30(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = a1 - 40;
  v5 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 40) + 192LL))(a1 - 40, 0LL) )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a1 + 56LL))(a1, a2, 1LL, v7);
    if ( v5 >= 0 )
      return (unsigned int)sub_180479B58(v2, 10LL);
  }
  return (unsigned int)v5;
}
