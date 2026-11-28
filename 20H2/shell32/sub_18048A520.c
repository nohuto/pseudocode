/*
 * XREFs of sub_18048A520 @ 0x18048A520
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180489A10 @ 0x180489A10 (sub_180489A10.c)
 */

__int64 __fastcall sub_18048A520(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int (__fastcall ***v4)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  v1 = sub_180489A10(a1 - 8, 0LL, (__int64)&unk_180627A20, &v4);
  if ( v1 >= 0 && (**v4)(v4, &unk_18060C348, &v3) >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
