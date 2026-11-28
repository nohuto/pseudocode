/*
 * XREFs of sub_1801BD6C0 @ 0x1801BD6C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801080DC @ 0x1801080DC (sub_1801080DC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801BD6C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x70uLL);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0x70uLL);
    sub_1801080DC((__int64)v7);
    v7[2] = off_1805B18D8;
    *v7 = off_1805B1880;
    v7[3] = off_1805B18B0;
    v7[4] = off_1805B1858;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
