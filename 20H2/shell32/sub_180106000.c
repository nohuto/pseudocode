/*
 * XREFs of sub_180106000 @ 0x180106000
 * Callers:
 *     sub_1800D7894 @ 0x1800D7894 (sub_1800D7894.c)
 *     sub_1801C01E0 @ 0x1801C01E0 (sub_1801C01E0.c)
 *     sub_1801EFB40 @ 0x1801EFB40 (sub_1801EFB40.c)
 *     sub_1804FD210 @ 0x1804FD210 (sub_1804FD210.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180106000(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *))
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = (**a3)(a3, &stru_1805FFB48, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a1, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
