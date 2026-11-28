/*
 * XREFs of sub_18050587C @ 0x18050587C
 * Callers:
 *     sub_180505EF0 @ 0x180505EF0 (sub_180505EF0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18050587C(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx

  *a1 = 0LL;
  v2 = sub_1801119B0(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    v4 = qword_1806D67F0;
    *(_OWORD *)v2 = 0LL;
    *((_DWORD *)v2 + 3) = 1;
    *v2 = &off_1805CED20;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *v3 = &off_1805ABA78;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
