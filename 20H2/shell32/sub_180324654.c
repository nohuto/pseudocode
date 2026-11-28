/*
 * XREFs of sub_180324654 @ 0x180324654
 * Callers:
 *     unknown_libname_309 @ 0x180325501 (unknown_libname_309.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180324654(_QWORD *a1)
{
  __int64 (__fastcall **v2)(); // rax
  void *v3; // rcx
  __int64 v4; // rcx

  *a1 = &off_1805BBE88;
  v2 = off_1805BBEC0;
  a1[1] = off_1805BBEC0;
  v3 = (void *)a1[3];
  if ( v3 )
    LODWORD(v2) = CloseHandle(v3);
  v4 = a1[4];
  if ( v4 )
    LODWORD(v2) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (int)v2;
}
