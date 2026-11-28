/*
 * XREFs of sub_180298A08 @ 0x180298A08
 * Callers:
 *     sub_18029AE44 @ 0x18029AE44 (sub_18029AE44.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029A2F0 @ 0x18029A2F0 (sub_18029A2F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180298A08(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  _QWORD *v7; // rax
  void *v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  v7 = sub_1801119B0(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *v7 = &off_1805B6958;
    *((_DWORD *)v7 + 2) = 1;
    v7[2] = a1;
    v7[3] = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[3] + 8LL))(v7[3]);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = QISearch(v8, &stru_1805AD180, &stru_18060F0F0, a4);
    sub_18029A2F0(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
