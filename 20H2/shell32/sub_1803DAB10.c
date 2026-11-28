/*
 * XREFs of sub_1803DAB10 @ 0x1803DAB10
 * Callers:
 *     sub_1803DE1B0 @ 0x1803DE1B0 (sub_1803DE1B0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_1803DBBE8 @ 0x1803DBBE8 (sub_1803DBBE8.c)
 *     sub_1803E1D50 @ 0x1803E1D50 (sub_1803E1D50.c)
 */

__int64 __fastcall sub_1803DAB10(_QWORD *a1, _QWORD *a2, _QWORD *a3, int *a4, _QWORD *a5)
{
  LPVOID v9; // rax
  int v10; // edi
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rbx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = sub_1801119B0(0x48uLL);
  if ( v9 )
  {
    v11 = sub_1803DBBE8(v9);
    v15 = 0LL;
    sub_1801E4ED4(&v15, v11);
    v12 = *a4;
    v13 = v15;
    v10 = sub_1803E1D50(v15, *a2, *a3, v12, (*a5 + 48LL) & -(__int64)(*a5 != 0LL));
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v13)(v13, &xmmword_180604C88, a1);
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
