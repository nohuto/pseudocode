/*
 * XREFs of sub_18010A440 @ 0x18010A440
 * Callers:
 *     sub_18010A3B0 @ 0x18010A3B0 (sub_18010A3B0.c)
 * Callees:
 *     sub_18010A4C4 @ 0x18010A4C4 (sub_18010A4C4.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010A440(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = sub_1801119B0(16LL, &unk_1806D9678);
  v3 = v2;
  if ( v2 )
  {
    sub_18010A4C4(v2);
    *(_QWORD *)v3 = &off_1805A5CB0;
    v4 = sub_180109110(v3, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
