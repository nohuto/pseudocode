/*
 * XREFs of sub_1803592B0 @ 0x1803592B0
 * Callers:
 *     sub_1803595BC @ 0x1803595BC (sub_1803595BC.c)
 *     sub_1804E6D28 @ 0x1804E6D28 (sub_1804E6D28.c)
 * Callees:
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803592B0(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, PVOID); // rbx
  HSTRING_HEADER *v4; // rax
  HSTRING_HEADER v6; // [rsp+20h] [rbp-38h] BYREF
  const WCHAR *v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = a2;
  v2 = *(_QWORD *)(a1 + 72);
  v3 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v2 + 112LL);
  v4 = sub_1800AD8A4(&v6, &v7);
  return v3(v2, v4[1].Reserved.Reserved1);
}
