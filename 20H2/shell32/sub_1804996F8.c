/*
 * XREFs of sub_1804996F8 @ 0x1804996F8
 * Callers:
 *     sub_180498600 @ 0x180498600 (sub_180498600.c)
 *     sub_180499060 @ 0x180499060 (sub_180499060.c)
 *     sub_180499180 @ 0x180499180 (sub_180499180.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180499DEC @ 0x180499DEC (sub_180499DEC.c)
 */

__int64 __fastcall sub_1804996F8(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = sub_180499DEC(a1, a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 144LL))(
           a3,
           v7,
           (a1 + 8) & -(__int64)(a1 != 0));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
