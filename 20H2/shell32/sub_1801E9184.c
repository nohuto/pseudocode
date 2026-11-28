/*
 * XREFs of sub_1801E9184 @ 0x1801E9184
 * Callers:
 *     sub_1801E921C @ 0x1801E921C (sub_1801E921C.c)
 *     sub_18033C9B8 @ 0x18033C9B8 (sub_18033C9B8.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E9184(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = sub_180063AE0(a1, (__int64)&qword_180627A10, (__int64)&stru_180604220, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, _QWORD *))(*(_QWORD *)v6 + 168LL))(
           v6,
           1LL,
           &unk_180627A20,
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
