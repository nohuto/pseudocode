/*
 * XREFs of sub_1802444AC @ 0x1802444AC
 * Callers:
 *     sub_180244020 @ 0x180244020 (sub_180244020.c)
 *     sub_180244490 @ 0x180244490 (sub_180244490.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023DA2C @ 0x18023DA2C (sub_18023DA2C.c)
 */

__int64 __fastcall sub_1802444AC(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // edi
  _DWORD *v9; // rax
  _DWORD *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_1801119B0(0xA0uLL);
  v10 = v9;
  if ( v9 )
  {
    sub_18023DA2C((__int64)v9, &xmmword_180601F40, a1);
    v10[38] = a2;
    *((_QWORD *)v10 + 1) = off_1805B3A08;
    *(_QWORD *)v10 = off_1805B3C30;
    *((_QWORD *)v10 + 2) = off_1805B39E0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v10)(v10, a3, a4);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
