/*
 * XREFs of sub_180482864 @ 0x180482864
 * Callers:
 *     sub_180481E7C @ 0x180481E7C (sub_180481E7C.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180480C50 @ 0x180480C50 (sub_180480C50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180482864(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  v6 = -2147024882;
  v7 = sub_1801119B0(0x18uLL);
  v8 = v7;
  if ( v7 )
  {
    *v7 = &off_1805AB400;
    *((_DWORD *)v7 + 2) = 1;
    v7[2] = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805AEC30, a2, a3);
    sub_180480C50((volatile signed __int32 *)v8);
  }
  return v6;
}
