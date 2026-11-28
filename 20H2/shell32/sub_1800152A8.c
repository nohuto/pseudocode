/*
 * XREFs of sub_1800152A8 @ 0x1800152A8
 * Callers:
 *     sub_18000B6D0 @ 0x18000B6D0 (sub_18000B6D0.c)
 *     sub_18000BE34 @ 0x18000BE34 (sub_18000BE34.c)
 *     sub_18000BEFC @ 0x18000BEFC (sub_18000BEFC.c)
 *     sub_18001524C @ 0x18001524C (sub_18001524C.c)
 *     sub_180286AD8 @ 0x180286AD8 (sub_180286AD8.c)
 * Callees:
 *     sub_180015358 @ 0x180015358 (sub_180015358.c)
 *     sub_180015818 @ 0x180015818 (sub_180015818.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800152A8(unsigned int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_1801119B0(424LL, &unk_1806D9678);
  if ( v9 )
    v10 = sub_180015818(v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    if ( (unsigned int)sub_180015358(v10, a1, a2, a3) )
    {
      *a4 = v10;
      return 0;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return (unsigned int)-2147467259;
    }
  }
  return v8;
}
