/*
 * XREFs of sub_1803122E4 @ 0x1803122E4
 * Callers:
 *     sub_1803080B0 @ 0x1803080B0 (sub_1803080B0.c)
 *     sub_18030A160 @ 0x18030A160 (sub_18030A160.c)
 *     sub_18030C2B4 @ 0x18030C2B4 (sub_18030C2B4.c)
 *     sub_18030C4A0 @ 0x18030C4A0 (sub_18030C4A0.c)
 *     sub_18030C540 @ 0x18030C540 (sub_18030C540.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803122E4(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, void *, __int64 *); // rcx
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8);
  if ( v1 )
  {
    v2 = 0LL;
    if ( (**v1)(v1, &unk_18060F4A0, &v2) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
