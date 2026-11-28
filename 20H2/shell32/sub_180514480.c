/*
 * XREFs of sub_180514480 @ 0x180514480
 * Callers:
 *     sub_18035AB30 @ 0x18035AB30 (sub_18035AB30.c)
 *     sub_180432F7C @ 0x180432F7C (sub_180432F7C.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180511E4C @ 0x180511E4C (sub_180511E4C.c)
 *     sub_180512D60 @ 0x180512D60 (sub_180512D60.c)
 */

__int64 __fastcall sub_180514480(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  LPVOID v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = sub_1801119B0(0xD8uLL);
  if ( v7 )
    v8 = sub_180511E4C((__int64)v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = sub_180512D60(v8, a1);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
