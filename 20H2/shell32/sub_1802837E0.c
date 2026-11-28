/*
 * XREFs of sub_1802837E0 @ 0x1802837E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180282100 @ 0x180282100 (sub_180282100.c)
 */

__int64 __fastcall sub_1802837E0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x58uLL);
  if ( v6 )
    v7 = sub_180282100((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
