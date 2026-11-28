/*
 * XREFs of sub_180320480 @ 0x180320480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180321B40 @ 0x180321B40 (sub_180321B40.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180320480(__int64 a1, __int64 a2, int a3, void **a4)
{
  _QWORD *v7; // rax
  void *v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // edi

  *a4 = 0LL;
  v7 = sub_180040F50(0x30uLL);
  v8 = v7;
  if ( v7 )
  {
    v9 = *(_QWORD *)(a1 + 136);
    *v7 = &off_1805BBC70;
    *((_DWORD *)v7 + 2) = 1;
    v7[2] = a1 - 8;
    v7[3] = 0LL;
    *((_DWORD *)v7 + 9) = a3;
    v7[5] = v9;
    _InterlockedIncrement((volatile signed __int32 *)(a1 - 8 + 80));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[5] + 8LL))(v7[5]);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v10 = QISearch(v8, &stru_1805AC4C0, &stru_1805F2D80, a4);
    sub_180321B40(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
