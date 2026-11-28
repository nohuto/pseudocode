/*
 * XREFs of sub_1802822FC @ 0x1802822FC
 * Callers:
 *     sub_180282EA8 @ 0x180282EA8 (sub_180282EA8.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180282100 @ 0x180282100 (sub_180282100.c)
 *     sub_180282C94 @ 0x180282C94 (sub_180282C94.c)
 */

void __fastcall sub_1802822FC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  LPVOID v9; // rax
  __int64 v10; // rbx

  if ( *(_DWORD *)a1 )
  {
    v9 = sub_1801119B0(0x58uLL);
    v10 = v9 ? sub_180282100((__int64)v9) : 0LL;
    if ( v10 )
    {
      if ( (int)sub_180282C94(v10, a2, a3, a4, a5, 1) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), v10 + 16);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
