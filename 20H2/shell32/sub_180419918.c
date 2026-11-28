/*
 * XREFs of sub_180419918 @ 0x180419918
 * Callers:
 *     sub_18041B380 @ 0x18041B380 (sub_18041B380.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802ABD00 @ 0x1802ABD00 (sub_1802ABD00.c)
 */

__int64 *__fastcall sub_180419918(__int64 *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx

  *a1 = 0LL;
  v4 = sub_1801119B0(0x18uLL);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    v7 = qword_1806D67F0;
    *((_DWORD *)v4 + 3) = 1;
    *v4 = &off_1805C5F58;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v5[2] = v6;
    *v5 = &off_1805C5F90;
    if ( *a1 )
      sub_1802ABD00(*a1);
    *a1 = (__int64)v5;
  }
  return a1;
}
