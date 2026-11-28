/*
 * XREFs of sub_180514528 @ 0x180514528
 * Callers:
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 *     sub_1803C4CF4 @ 0x1803C4CF4 (sub_1803C4CF4.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180511EEC @ 0x180511EEC (sub_180511EEC.c)
 *     sub_180512FAC @ 0x180512FAC (sub_180512FAC.c)
 */

__int64 __fastcall sub_180514528(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  LPVOID v6; // rax
  __int64 v7; // rbx
  int v8; // edi

  *a4 = 0LL;
  v6 = sub_1801119B0(0x100uLL);
  if ( v6 )
    v7 = sub_180511EEC((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = sub_180512FAC(v7, a1);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &stru_1805F4A18, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
