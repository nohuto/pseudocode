/*
 * XREFs of sub_1800BCD58 @ 0x1800BCD58
 * Callers:
 *     sub_1800BCBD4 @ 0x1800BCBD4 (sub_1800BCBD4.c)
 *     sub_1800BCD30 @ 0x1800BCD30 (sub_1800BCD30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BCD58(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, void *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 552);
  v4 = 1;
  if ( v1 && (**v1)(v1, &unk_1805FBEC0, &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 32LL))(v3, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
