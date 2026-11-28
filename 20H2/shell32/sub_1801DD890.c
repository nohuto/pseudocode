/*
 * XREFs of sub_1801DD890 @ 0x1801DD890
 * Callers:
 *     sub_1801DFBE8 @ 0x1801DFBE8 (sub_1801DFBE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 */

char __fastcall sub_1801DD890(_QWORD *a1)
{
  signed int v1; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 80LL))(*a1, v3);
  if ( v1 < 0 )
    sub_1801BBF10(v1);
  return v3[0];
}
