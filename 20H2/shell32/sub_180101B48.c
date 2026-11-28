/*
 * XREFs of sub_180101B48 @ 0x180101B48
 * Callers:
 *     sub_180101AB4 @ 0x180101AB4 (sub_180101AB4.c)
 *     sub_18024FE50 @ 0x18024FE50 (sub_18024FE50.c)
 *     sub_180262808 @ 0x180262808 (sub_180262808.c)
 *     sub_1803CFEA0 @ 0x1803CFEA0 (sub_1803CFEA0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180101C00 @ 0x180101C00 (sub_180101C00.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180101B48(__int64 a1, void **a2)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  v4 = sub_180040F50(0x18uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 0;
    *v4 = off_1805A36D0;
    v4[2] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805A36B0, &stru_1805FF518, a2);
  }
  else
  {
    *a2 = 0LL;
    v6 = -2147024882;
  }
  if ( v5 )
    sub_180101C00(v5);
  return v6;
}
