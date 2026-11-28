/*
 * XREFs of sub_1802BBC9C @ 0x1802BBC9C
 * Callers:
 *     sub_1802BBD30 @ 0x1802BBD30 (sub_1802BBD30.c)
 *     sub_1802BBE20 @ 0x1802BBE20 (sub_1802BBE20.c)
 *     sub_1802BD43C @ 0x1802BD43C (sub_1802BD43C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BBC9C(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &stru_1805F47A8, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v5 + 64LL))(
           v5,
           0LL,
           &unk_1805F6280,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
