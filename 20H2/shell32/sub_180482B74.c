/*
 * XREFs of sub_180482B74 @ 0x180482B74
 * Callers:
 *     sub_180483A08 @ 0x180483A08 (sub_180483A08.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AB8E0 @ 0x1802AB8E0 (sub_1802AB8E0.c)
 */

_QWORD *__fastcall sub_180482B74(_QWORD *a1, int *a2, __int64 *a3)
{
  LPVOID v6; // rax
  LPVOID v7; // rbx
  __int64 v8; // rsi
  int v9; // edi

  *a1 = 0LL;
  v6 = sub_1801119B0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    sub_1802AB8E0((__int64)v6);
    *((_DWORD *)v7 + 4) = v9;
    *(_QWORD *)v7 = &off_1805CAEC0;
    *((_QWORD *)v7 + 3) = v8;
    sub_180021C14((__int64 *)v7 + 3);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
