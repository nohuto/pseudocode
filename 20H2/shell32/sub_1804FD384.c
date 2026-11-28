/*
 * XREFs of sub_1804FD384 @ 0x1804FD384
 * Callers:
 *     sub_1804FE7E8 @ 0x1804FE7E8 (sub_1804FE7E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805183F8 @ 0x1805183F8 (sub_1805183F8.c)
 */

__int64 __fastcall sub_1804FD384(__int64 a1, unsigned int a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 176LL))(a1, &stru_1805F4710, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_1805183F8(v5, &unk_18064F1B0, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
