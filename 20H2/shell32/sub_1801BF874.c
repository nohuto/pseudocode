/*
 * XREFs of sub_1801BF874 @ 0x1801BF874
 * Callers:
 *     sub_1801BF640 @ 0x1801BF640 (sub_1801BF640.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BEF48 @ 0x1801BEF48 (sub_1801BEF48.c)
 */

__int64 __fastcall sub_1801BF874(IStream *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_1801BEF48(a1, a2, (__int64)a3, a4, &v7);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &stru_1805FABD0, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
