/*
 * XREFs of sub_1803DA9B4 @ 0x1803DA9B4
 * Callers:
 *     sub_1803D9BE0 @ 0x1803D9BE0 (sub_1803D9BE0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DBB4C @ 0x1803DBB4C (sub_1803DBB4C.c)
 */

__int64 __fastcall sub_1803DA9B4(__int64 *a1)
{
  unsigned int v1; // ebx
  LPVOID v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = sub_1801119B0(0x50uLL);
  if ( v3 )
  {
    v4 = sub_1803DBB4C(v3);
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
