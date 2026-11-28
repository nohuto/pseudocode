/*
 * XREFs of sub_18032B05C @ 0x18032B05C
 * Callers:
 *     sub_18032CD68 @ 0x18032CD68 (sub_18032CD68.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18032B05C(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx

  *a1 = 0LL;
  v2 = sub_1801119B0(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0LL;
    v4 = qword_1806D67F0;
    *v2 = off_1805B5538;
    *v2 = &off_1805BC320;
    *((_DWORD *)v2 + 3) = 1;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *v3 = &off_1805A9038;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
