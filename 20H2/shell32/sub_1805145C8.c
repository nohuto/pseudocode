/*
 * XREFs of sub_1805145C8 @ 0x1805145C8
 * Callers:
 *     sub_1802F57E0 @ 0x1802F57E0 (sub_1802F57E0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180511FD4 @ 0x180511FD4 (sub_180511FD4.c)
 *     sub_18051301C @ 0x18051301C (sub_18051301C.c)
 */

__int64 __fastcall sub_1805145C8(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  LPVOID v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  int v13; // edi

  *a7 = 0LL;
  v10 = sub_1801119B0(0xB0uLL);
  if ( v10 )
    v12 = sub_180511FD4((__int64)v10, a1);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v13 = sub_18051301C(v12, v11, a3, a4);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v12)(v12, a6, a7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
