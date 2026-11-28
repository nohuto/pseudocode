/*
 * XREFs of sub_180067680 @ 0x180067680
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_18006B080 @ 0x18006B080 (sub_18006B080.c)
 *     sub_1800C4960 @ 0x1800C4960 (sub_1800C4960.c)
 *     sub_1800CB52C @ 0x1800CB52C (sub_1800CB52C.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 * Callees:
 *     sub_1800677F4 @ 0x1800677F4 (sub_1800677F4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180067680(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 904) + 24LL))(
         *(_QWORD *)(a1 + 904),
         &unk_1805F5A50,
         &v3) >= 0 )
    v1 = sub_1800677F4(v3);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v1;
}
