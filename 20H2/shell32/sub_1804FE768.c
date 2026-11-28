/*
 * XREFs of sub_1804FE768 @ 0x1804FE768
 * Callers:
 *     sub_1804FD8B8 @ 0x1804FD8B8 (sub_1804FD8B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FDC38 @ 0x1804FDC38 (sub_1804FDC38.c)
 *     sub_1804FE7E8 @ 0x1804FE7E8 (sub_1804FE7E8.c)
 */

__int64 __fastcall sub_1804FE768(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        __int64 a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = sub_1804FDC38(a3, a2, &v9);
  if ( v7 >= 0 )
  {
    v7 = sub_1804FE7E8(a1, a2, v9, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
