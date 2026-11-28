/*
 * XREFs of sub_1801EAD80 @ 0x1801EAD80
 * Callers:
 *     sub_180024540 @ 0x180024540 (sub_180024540.c)
 *     sub_1801FCFE8 @ 0x1801FCFE8 (sub_1801FCFE8.c)
 *     sub_18022FBE0 @ 0x18022FBE0 (sub_18022FBE0.c)
 *     sub_18025FCA8 @ 0x18025FCA8 (sub_18025FCA8.c)
 *     sub_1802647D0 @ 0x1802647D0 (sub_1802647D0.c)
 *     sub_180284430 @ 0x180284430 (sub_180284430.c)
 *     sub_1802FC2D8 @ 0x1802FC2D8 (sub_1802FC2D8.c)
 *     sub_18031D3C0 @ 0x18031D3C0 (sub_18031D3C0.c)
 *     sub_18031D900 @ 0x18031D900 (sub_18031D900.c)
 *     sub_18034A040 @ 0x18034A040 (sub_18034A040.c)
 *     sub_180433530 @ 0x180433530 (sub_180433530.c)
 *     sub_180474BF0 @ 0x180474BF0 (sub_180474BF0.c)
 *     sub_1804FC598 @ 0x1804FC598 (sub_1804FC598.c)
 *     sub_180512F40 @ 0x180512F40 (sub_180512F40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EAD80(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = (**a1)(a1, &stru_1805F9708, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
