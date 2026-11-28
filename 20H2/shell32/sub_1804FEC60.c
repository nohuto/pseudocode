/*
 * XREFs of sub_1804FEC60 @ 0x1804FEC60
 * Callers:
 *     sub_1804FED90 @ 0x1804FED90 (sub_1804FED90.c)
 *     sub_180501640 @ 0x180501640 (sub_180501640.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FCC10 @ 0x1804FCC10 (sub_1804FCC10.c)
 *     sub_1804FD210 @ 0x1804FD210 (sub_1804FD210.c)
 */

__int64 __fastcall sub_1804FEC60(__int64 a1, void *a2, IUnknown *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdx
  int v8; // edi
  void *v9; // r8
  __int64 v10; // rbx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = a1;
  v8 = sub_1804FCC10(a3, &v12);
  if ( v8 >= 0 )
  {
    v9 = a2;
    v10 = v12;
    v8 = sub_1804FD210(v12, v7, v9, 1u, 0LL, a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
