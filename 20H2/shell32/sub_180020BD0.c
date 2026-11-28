/*
 * XREFs of sub_180020BD0 @ 0x180020BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020C5C @ 0x180020C5C (sub_180020C5C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180020BD0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(120LL, &unk_1806D9678);
  if ( v5 )
    v6 = sub_180020C5C(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
