/*
 * XREFs of sub_1802BB868 @ 0x1802BB868
 * Callers:
 *     sub_1802BD130 @ 0x1802BD130 (sub_1802BD130.c)
 *     sub_1802BD148 @ 0x1802BD148 (sub_1802BD148.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BB868(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  int (__fastcall **v1)(_QWORD, void *, __int64 *); // rax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  v4 = 0;
  if ( (*v1)(a1, &unk_1806000A0, &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
