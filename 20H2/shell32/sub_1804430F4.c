/*
 * XREFs of sub_1804430F4 @ 0x1804430F4
 * Callers:
 *     sub_180443494 @ 0x180443494 (sub_180443494.c)
 *     sub_1804493F8 @ 0x1804493F8 (sub_1804493F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180442DD0 @ 0x180442DD0 (sub_180442DD0.c)
 */

__int64 __fastcall sub_1804430F4(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F4668,
         &stru_1805FEB68,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = sub_180442DD0(v4, v8, v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
