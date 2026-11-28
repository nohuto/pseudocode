/*
 * XREFs of sub_180007D90 @ 0x180007D90
 * Callers:
 *     sub_180007D00 @ 0x180007D00 (sub_180007D00.c)
 * Callees:
 *     sub_18000813C @ 0x18000813C (sub_18000813C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180007D90(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = sub_1801119B0(128LL, &unk_1806D9678);
  if ( v2 )
  {
    v3 = sub_18000813C(v2);
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v3)(v3, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
