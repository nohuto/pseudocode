/*
 * XREFs of sub_1802A5588 @ 0x1802A5588
 * Callers:
 *     SHELL32_791 @ 0x1802A5660 (SHELL32_791.c)
 *     SHELL32_788 @ 0x1802A56B0 (SHELL32_788.c)
 *     SHELL32_789 @ 0x1802A5750 (SHELL32_789.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A5470 @ 0x1802A5470 (sub_1802A5470.c)
 *     sub_1802A54F0 @ 0x1802A54F0 (sub_1802A54F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A5588(__int64 a1, __int64 *a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v6 = sub_1801119B0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = &off_1805A79F0;
    *((_DWORD *)v6 + 2) = 1;
    v6[2] = a1;
    v6[3] = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_1802A5470((__int64)v7, a2, a3);
    sub_1802A54F0(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
