/*
 * XREFs of sub_18035F480 @ 0x18035F480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801080DC @ 0x1801080DC (sub_1801080DC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035F480(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(0x70uLL);
  v6 = v5;
  if ( v5 )
  {
    memset(v5, 0, 0x70uLL);
    sub_1801080DC((__int64)v6);
    v6[2] = off_1805BE530;
    *v6 = off_1805B1880;
    v6[3] = off_1805B18B0;
    v6[4] = off_1805B1858;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v6)(v6, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
