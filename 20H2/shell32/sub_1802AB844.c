/*
 * XREFs of sub_1802AB844 @ 0x1802AB844
 * Callers:
 *     sub_1802AC400 @ 0x1802AC400 (sub_1802AC400.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AB8E0 @ 0x1802AB8E0 (sub_1802AB8E0.c)
 */

_QWORD *__fastcall sub_1802AB844(_QWORD *a1, int *a2, __int64 *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdi
  int v9; // esi

  *a1 = 0LL;
  v6 = sub_1801119B0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    sub_1802AB8E0(v6);
    *v7 = &off_1805B7508;
    v7[2] = v8;
    sub_180021C14(v7 + 2);
    *((_DWORD *)v7 + 6) = v9;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
