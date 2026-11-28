/*
 * XREFs of sub_1802661D8 @ 0x1802661D8
 * Callers:
 *     sub_180266AB0 @ 0x180266AB0 (sub_180266AB0.c)
 *     sub_180266AD0 @ 0x180266AD0 (sub_180266AD0.c)
 *     sub_180266D80 @ 0x180266D80 (sub_180266D80.c)
 *     sub_180266DA0 @ 0x180266DA0 (sub_180266DA0.c)
 *     sub_180266DC0 @ 0x180266DC0 (sub_180266DC0.c)
 *     sub_180266EB0 @ 0x180266EB0 (sub_180266EB0.c)
 *     sub_180267220 @ 0x180267220 (sub_180267220.c)
 *     sub_180267310 @ 0x180267310 (sub_180267310.c)
 *     sub_180267330 @ 0x180267330 (sub_180267330.c)
 *     sub_1802BD970 @ 0x1802BD970 (sub_1802BD970.c)
 * Callees:
 *     sub_1801080DC @ 0x1801080DC (sub_1801080DC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802661D8(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1801119B0(0x78uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1801080DC((__int64)v7);
    v8[14] = a1;
    v8[2] = off_1805B5278;
    *v8 = off_1805B52C8;
    v8[3] = off_1805B18B0;
    v8[4] = off_1805B1858;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v8)(v8, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  }
  return v6;
}
