/*
 * XREFs of sub_18024EBAC @ 0x18024EBAC
 * Callers:
 *     sub_1801F4BC4 @ 0x1801F4BC4 (sub_1801F4BC4.c)
 *     sub_1801F4EA0 @ 0x1801F4EA0 (sub_1801F4EA0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180246E84 @ 0x180246E84 (sub_180246E84.c)
 */

__int64 __fastcall sub_18024EBAC(_OWORD *a1, UINT a2, UINT a3, unsigned int a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  int v11; // edi
  char *v12; // rax
  __int64 v13; // rbx

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = (char *)sub_180040F50(0x58uLL);
  v13 = (__int64)v12;
  if ( v12 )
  {
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 5) = 1LL;
    *(_OWORD *)(v12 + 72) = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_DWORD *)v12 + 6) = 0;
    *((_DWORD *)v12 + 7) = 0;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 6) = 0LL;
    *((_QWORD *)v12 + 7) = 0LL;
    *((_QWORD *)v12 + 8) = 0LL;
    *(_QWORD *)v12 = off_1805B4050;
    *((_QWORD *)v12 + 1) = off_1805B4020;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v11 = sub_180246E84(v13, a1, a2, a3, a4, a5);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v13)(v13, &unk_1806279D0, a7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v11;
}
