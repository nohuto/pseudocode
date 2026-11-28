/*
 * XREFs of sub_1802FD928 @ 0x1802FD928
 * Callers:
 *     sub_1802FE3A0 @ 0x1802FE3A0 (sub_1802FE3A0.c)
 *     sub_1802FE580 @ 0x1802FE580 (sub_1802FE580.c)
 *     sub_1802FE770 @ 0x1802FE770 (sub_1802FE770.c)
 *     sub_1802FE950 @ 0x1802FE950 (sub_1802FE950.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FD928(__int64 **a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(0x18uLL);
  if ( v5 )
  {
    v6 = *a1;
    *v5 = &off_1805A7D40;
    v5[2] = 0LL;
    if ( v6 )
    {
      v7 = *v6;
      *v6 = 0LL;
      v5[2] = v7;
    }
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v5 + 8LL))(v5);
    v8 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v5)(v5, &stru_1805FF518, a3);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v8;
}
