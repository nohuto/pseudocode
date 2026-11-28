/*
 * XREFs of sub_1804615E4 @ 0x1804615E4
 * Callers:
 *     sub_1802E9F94 @ 0x1802E9F94 (sub_1802E9F94.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045B0E8 @ 0x18045B0E8 (sub_18045B0E8.c)
 *     sub_18045CE70 @ 0x18045CE70 (sub_18045CE70.c)
 */

__int64 __fastcall sub_1804615E4(__int64 *a1, _QWORD *a2)
{
  int v4; // edi
  LPVOID v5; // rax
  __int64 v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(0xF0uLL);
  if ( v5 )
    v6 = sub_18045B0E8((__int64)v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = sub_18045CE70(v6, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v6)(v6, &unk_1805FBDD8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
