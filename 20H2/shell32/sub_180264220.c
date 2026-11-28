/*
 * XREFs of sub_180264220 @ 0x180264220
 * Callers:
 *     sub_180264268 @ 0x180264268 (sub_180264268.c)
 *     sub_180265BC0 @ 0x180265BC0 (sub_180265BC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180264220(__int64 a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-18h] BYREF

  return (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 48LL))(a1, 1073807360LL, v2) == 0;
}
