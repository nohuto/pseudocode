/*
 * XREFs of sub_180336AC0 @ 0x180336AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032DB5C @ 0x18032DB5C (sub_18032DB5C.c)
 *     sub_18032F3E0 @ 0x18032F3E0 (sub_18032F3E0.c)
 */

__int64 __fastcall sub_180336AC0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x2C8uLL);
  if ( v6 )
    v10 = sub_18032DB5C((__int64)v6, v7, v8, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v5 = sub_18032F3E0(v10, v7, v8);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v10)(v10, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v5;
}
