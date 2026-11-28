/*
 * XREFs of sub_1803CFCF4 @ 0x1803CFCF4
 * Callers:
 *     sub_180109180 @ 0x180109180 (sub_180109180.c)
 *     sub_1802502DC @ 0x1802502DC (sub_1802502DC.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180267900 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D09A0 @ 0x1803D09A0 (sub_1803D09A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803CFCF4(__int64 a1, void **a2)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = sub_180040F50(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *v4 = off_1805C1A48;
    v4[1] = off_1805C1AA0;
    v4[2] = off_1805C1A20;
    *((_DWORD *)v4 + 6) = 1;
    v4[4] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805AE4F0, &stru_1805F3F88, a2);
    sub_1803D09A0(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
