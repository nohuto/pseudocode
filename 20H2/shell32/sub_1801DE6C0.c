/*
 * XREFs of sub_1801DE6C0 @ 0x1801DE6C0
 * Callers:
 *     sub_18003015C @ 0x18003015C (sub_18003015C.c)
 *     sub_1801F8E1C @ 0x1801F8E1C (sub_1801F8E1C.c)
 *     sub_18025F630 @ 0x18025F630 (sub_18025F630.c)
 *     sub_180260EC0 @ 0x180260EC0 (sub_180260EC0.c)
 *     sub_1802611E0 @ 0x1802611E0 (sub_1802611E0.c)
 *     sub_1803C4E20 @ 0x1803C4E20 (sub_1803C4E20.c)
 *     sub_180514000 @ 0x180514000 (sub_180514000.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801DE6C0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v6)(_QWORD, void *, __int64 *); // rbx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0LL;
  v6 = **a1;
  sub_18001D3AC(&v9);
  v7 = v6(a1, &unk_18060DAC0, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, a2, a3);
  sub_18001D3AC(&v9);
  return (unsigned int)v7;
}
