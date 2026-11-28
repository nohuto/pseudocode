/*
 * XREFs of sub_18002E848 @ 0x18002E848
 * Callers:
 *     sub_1800051D0 @ 0x1800051D0 (sub_1800051D0.c)
 *     sub_18002E5C0 @ 0x18002E5C0 (sub_18002E5C0.c)
 *     sub_1800EF174 @ 0x1800EF174 (sub_1800EF174.c)
 *     sub_1801FD58C @ 0x1801FD58C (sub_1801FD58C.c)
 *     sub_180261A40 @ 0x180261A40 (sub_180261A40.c)
 * Callees:
 *     sub_18002E890 @ 0x18002E890 (sub_18002E890.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002E848(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_18002E890(a1, 1LL, &v3) >= 0 )
  {
    v1 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
