/*
 * XREFs of sub_18053A738 @ 0x18053A738
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_18053AD80 @ 0x18053AD80 (sub_18053AD80.c)
 *     sub_18053B718 @ 0x18053B718 (sub_18053B718.c)
 *     sub_18053CAF8 @ 0x18053CAF8 (sub_18053CAF8.c)
 *     sub_1805482C8 @ 0x1805482C8 (sub_1805482C8.c)
 *     sub_1805488B0 @ 0x1805488B0 (sub_1805488B0.c)
 *     sub_180548D48 @ 0x180548D48 (sub_180548D48.c)
 *     sub_180549480 @ 0x180549480 (sub_180549480.c)
 *     sub_18054BF80 @ 0x18054BF80 (sub_18054BF80.c)
 *     sub_18054D8A0 @ 0x18054D8A0 (sub_18054D8A0.c)
 *     sub_18054F120 @ 0x18054F120 (sub_18054F120.c)
 *     sub_1805513F0 @ 0x1805513F0 (sub_1805513F0.c)
 *     sub_1805519A0 @ 0x1805519A0 (sub_1805519A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053A738(IUnknown *a1, unsigned int a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v3 = IUnknown_QueryService(a1, &SID_SMenuPopup, &stru_18060C210, &ppvOut);
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
