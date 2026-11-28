/*
 * XREFs of sub_1803CBA50 @ 0x1803CBA50
 * Callers:
 *     sub_1803CB9BC @ 0x1803CB9BC (sub_1803CB9BC.c)
 *     sub_1803CBB48 @ 0x1803CBB48 (sub_1803CBB48.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803CBA50(__int64 a1)
{
  __int64 *v1; // rdi
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64 *)(a1 + 160);
  v3 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 160);
  if ( v3 && (**v3)(v3, &unk_1806042F8, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_1800444F8(v1);
  return sub_1800444F8((__int64 *)(a1 + 168));
}
