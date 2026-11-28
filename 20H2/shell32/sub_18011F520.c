/*
 * XREFs of sub_18011F520 @ 0x18011F520
 * Callers:
 *     sub_18011F76C @ 0x18011F76C (sub_18011F76C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     WaitForSingleObject @ 0x180112E83 (WaitForSingleObject.c)
 *     CreateEventW @ 0x1801130EA (CreateEventW.c)
 *     sub_18011EAFC @ 0x18011EAFC (sub_18011EAFC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBBF8 @ 0x1801BBBF8 (sub_1801BBBF8.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 *     sub_1801DC6F0 @ 0x1801DC6F0 (sub_1801DC6F0.c)
 */

// Hidden C++ exception states: #wind=3
DWORD __fastcall sub_18011F520(__int64 **a1)
{
  HANDLE EventW; // rax
  void *v3; // rdi
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // eax
  DWORD result; // eax
  HANDLE v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v3 = (void *)sub_1801DC6F0(EventW);
  v9[1] = 0LL;
  v9[0] = v3;
  sub_18011EAFC(&v10, v9);
  v4 = *a1;
  v5 = **a1;
  v6 = v10;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v5 + 48))(v4, v10);
  sub_1801BBBF8(v7);
  result = WaitForSingleObject(v3, 0xFFFFFFFF);
  if ( v6 )
    return sub_1801BC22C(&v10);
  return result;
}
