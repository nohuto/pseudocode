/*
 * XREFs of sub_1801E01E4 @ 0x1801E01E4
 * Callers:
 *     sub_1801DFBE8 @ 0x1801DFBE8 (sub_1801DFBE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E01E4(__int64 *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v1 = *a1;
  if ( v1 )
  {
    v5 = 0LL;
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v1)(v1, &unk_180625F30, &v5);
    v1 = v5;
  }
  v4 = v1;
  v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v6);
  if ( v2 < 0 )
    sub_1801BBF10(v2);
  sub_1801BC22C(&v4);
  return v6;
}
