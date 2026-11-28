/*
 * XREFs of sub_18027EBA8 @ 0x18027EBA8
 * Callers:
 *     sub_180280AC0 @ 0x180280AC0 (sub_180280AC0.c)
 * Callees:
 *     sub_180048870 @ 0x180048870 (sub_180048870.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180280CC0 @ 0x180280CC0 (sub_180280CC0.c)
 */

__int64 __fastcall sub_18027EBA8(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edi

  v4 = 1;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1) )
    a2 = 1;
  if ( a2 || *(_DWORD *)(a1 + 68) < *(_DWORD *)(a1 + 72) )
    v4 = sub_180280CC0(a1, a2);
  else
    sub_180048870(*(_QWORD *)(a1 + 48), 1);
  *(_DWORD *)(a1 + 68) = 0;
  return v4;
}
