/*
 * XREFs of sub_18031ECD0 @ 0x18031ECD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031CE54 @ 0x18031CE54 (sub_18031CE54.c)
 */

__int64 __fastcall sub_18031ECD0(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(0x90uLL);
  if ( v5 )
    v6 = sub_18031CE54((__int64)v5, &xmmword_18060AF88);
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
