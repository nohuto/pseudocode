/*
 * XREFs of sub_1801EF350 @ 0x1801EF350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 */

__int64 __fastcall sub_1801EF350(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  _BYTE v6[24]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 1280) + 208LL))(
         *(_QWORD *)(a1 + 1280),
         2LL,
         a2,
         v6);
  if ( v4 >= 0 )
    sub_1801F6208(a1 - 24, v3, v6, 0LL);
  return (unsigned int)v4;
}
