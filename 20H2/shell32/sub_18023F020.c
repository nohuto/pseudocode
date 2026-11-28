/*
 * XREFs of sub_18023F020 @ 0x18023F020
 * Callers:
 *     sub_180242480 @ 0x180242480 (sub_180242480.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023DCD4 @ 0x18023DCD4 (sub_18023DCD4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18023F020(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v9; // edi
  LPVOID v10; // rax
  __int64 v11; // rbx

  *a5 = 0LL;
  v9 = -2147024882;
  v10 = sub_1801119B0(0xA0uLL);
  if ( v10 )
    v11 = sub_18023DCD4((__int64)v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v9;
}
