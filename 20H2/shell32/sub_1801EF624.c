/*
 * XREFs of sub_1801EF624 @ 0x1801EF624
 * Callers:
 *     sub_1801E7770 @ 0x1801E7770 (sub_1801E7770.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DCB0C @ 0x1801DCB0C (sub_1801DCB0C.c)
 *     sub_1801E7D54 @ 0x1801E7D54 (sub_1801E7D54.c)
 */

char __fastcall sub_1801EF624(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall *v6)(_QWORD, _DWORD *); // rax
  _BYTE v8[144]; // [rsp+20h] [rbp-248h] BYREF
  _DWORD v9[100]; // [rsp+B0h] [rbp-1B8h] BYREF

  memset(v8, 0, sizeof(v8));
  LOBYTE(v6) = sub_1801E7D54(a1, (int)v8, a3);
  if ( (_BYTE)v6 )
  {
    sub_1801DCB0C(v9, (__int64)v8, a3);
    v6 = (__int64 (__fastcall *)(_QWORD, _DWORD *))qword_1806DA778;
    if ( qword_1806DA778 || (v6 = (__int64 (__fastcall *)(_QWORD, _DWORD *))qword_1806DA770) != 0LL )
      LOBYTE(v6) = v6(a2, v9);
  }
  return (char)v6;
}
