/*
 * XREFs of sub_18024E9D4 @ 0x18024E9D4
 * Callers:
 *     sub_1801F56F4 @ 0x1801F56F4 (sub_1801F56F4.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180246BE4 @ 0x180246BE4 (sub_180246BE4.c)
 */

__int64 __fastcall sub_18024E9D4(IUnknown *a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  char *v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)sub_180040F50(0x58uLL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 5) = 1LL;
    *(_OWORD *)(v6 + 72) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 6) = 0;
    *((_DWORD *)v6 + 7) = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 8) = 0LL;
    *(_QWORD *)v6 = off_1805B40D0;
    *((_QWORD *)v6 + 1) = off_1805B4020;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_180246BE4(v7, a1);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v7)(v7, &unk_1806279D0, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
