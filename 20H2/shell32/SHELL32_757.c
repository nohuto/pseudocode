/*
 * XREFs of SHELL32_757 @ 0x180105860
 * Callers:
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 *     sub_1800E2490 @ 0x1800E2490 (sub_1800E2490.c)
 *     sub_1800EEE4C @ 0x1800EEE4C (sub_1800EEE4C.c)
 *     sub_1801056F8 @ 0x1801056F8 (sub_1801056F8.c)
 *     sub_1801273B0 @ 0x1801273B0 (sub_1801273B0.c)
 *     sub_1801C9FA0 @ 0x1801C9FA0 (sub_1801C9FA0.c)
 *     sub_180210CC0 @ 0x180210CC0 (sub_180210CC0.c)
 *     sub_180214C00 @ 0x180214C00 (sub_180214C00.c)
 *     sub_180256A78 @ 0x180256A78 (sub_180256A78.c)
 *     sub_18025899C @ 0x18025899C (sub_18025899C.c)
 *     SHELL32_186 @ 0x1802747E0 (SHELL32_186.c)
 *     sub_180287FD4 @ 0x180287FD4 (sub_180287FD4.c)
 *     sub_180289AA8 @ 0x180289AA8 (sub_180289AA8.c)
 *     sub_18029DA40 @ 0x18029DA40 (sub_18029DA40.c)
 *     sub_1802B2D90 @ 0x1802B2D90 (sub_1802B2D90.c)
 *     sub_1802B3660 @ 0x1802B3660 (sub_1802B3660.c)
 *     sub_1802CC290 @ 0x1802CC290 (sub_1802CC290.c)
 *     sub_1802CC8E4 @ 0x1802CC8E4 (sub_1802CC8E4.c)
 *     sub_1802CD45C @ 0x1802CD45C (sub_1802CD45C.c)
 *     sub_180341A30 @ 0x180341A30 (sub_180341A30.c)
 *     sub_180343530 @ 0x180343530 (sub_180343530.c)
 *     sub_180361BB0 @ 0x180361BB0 (sub_180361BB0.c)
 *     sub_180362C00 @ 0x180362C00 (sub_180362C00.c)
 *     sub_180363700 @ 0x180363700 (sub_180363700.c)
 *     sub_180363F54 @ 0x180363F54 (sub_180363F54.c)
 *     sub_1803645C0 @ 0x1803645C0 (sub_1803645C0.c)
 *     sub_18036507C @ 0x18036507C (sub_18036507C.c)
 *     sub_180366430 @ 0x180366430 (sub_180366430.c)
 *     sub_18036962C @ 0x18036962C (sub_18036962C.c)
 *     sub_180376ED8 @ 0x180376ED8 (sub_180376ED8.c)
 *     sub_180377F00 @ 0x180377F00 (sub_180377F00.c)
 *     sub_18038A5C4 @ 0x18038A5C4 (sub_18038A5C4.c)
 *     sub_18038A7B4 @ 0x18038A7B4 (sub_18038A7B4.c)
 *     sub_180480890 @ 0x180480890 (sub_180480890.c)
 *     sub_180481250 @ 0x180481250 (sub_180481250.c)
 *     sub_180481530 @ 0x180481530 (sub_180481530.c)
 *     sub_18048171C @ 0x18048171C (sub_18048171C.c)
 *     sub_1804845A0 @ 0x1804845A0 (sub_1804845A0.c)
 *     sub_18048C8FC @ 0x18048C8FC (sub_18048C8FC.c)
 *     sub_1804ABE48 @ 0x1804ABE48 (sub_1804ABE48.c)
 *     sub_1804AF4E4 @ 0x1804AF4E4 (sub_1804AF4E4.c)
 *     sub_1804BB538 @ 0x1804BB538 (sub_1804BB538.c)
 *     sub_180530154 @ 0x180530154 (sub_180530154.c)
 *     sub_18053ECE0 @ 0x18053ECE0 (sub_18053ECE0.c)
 *     sub_18053F5C0 @ 0x18053F5C0 (sub_18053F5C0.c)
 *     sub_180540AF0 @ 0x180540AF0 (sub_180540AF0.c)
 *     sub_1805416C0 @ 0x1805416C0 (sub_1805416C0.c)
 *     sub_180541800 @ 0x180541800 (sub_180541800.c)
 *     sub_180542BBC @ 0x180542BBC (sub_180542BBC.c)
 *     sub_18054EB40 @ 0x18054EB40 (sub_18054EB40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_757(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, unsigned int a5)
{
  __int64 result; // rax
  _BYTE v8[272]; // [rsp+30h] [rbp-138h] BYREF

  *a4 = 0;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a1 + 88LL))(a1, a2, a3, v8);
  if ( (int)result >= 0 )
    return SHCORE_145(v8, a2, a4, a5);
  return result;
}
