/*
 * XREFs of sub_18000EDF8 @ 0x18000EDF8
 * Callers:
 *     sub_18000ED6C @ 0x18000ED6C (sub_18000ED6C.c)
 * Callees:
 *     sub_18000EF34 @ 0x18000EF34 (sub_18000EF34.c)
 *     sub_18000F5A8 @ 0x18000F5A8 (sub_18000F5A8.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000EDF8(_QWORD *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // edi

  *a1 = 0LL;
  v8 = sub_1801119B0(1688LL, &unk_1806D9678);
  if ( v8 )
  {
    v9 = sub_18000F5A8(v8);
    v10 = sub_18000EF34(v9, a2, *a3, *a4);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v9)(v9, &unk_1805F8A88, a1);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
