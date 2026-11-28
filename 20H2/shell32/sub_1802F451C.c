/*
 * XREFs of sub_1802F451C @ 0x1802F451C
 * Callers:
 *     sub_1802F4990 @ 0x1802F4990 (sub_1802F4990.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F451C(char *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_1800D9A28((__int64)v6, a1, 145439);
    *v7 = off_1805B92B0;
    v7[1] = off_1805B7078;
    v7[2] = off_1805B7028;
    v7[3] = off_1805B70C8;
    v7[4] = off_1805B9230;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v7)(v7, &stru_18060DB80, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
