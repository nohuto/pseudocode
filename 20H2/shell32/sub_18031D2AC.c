/*
 * XREFs of sub_18031D2AC @ 0x18031D2AC
 * Callers:
 *     sub_18031E024 @ 0x18031E024 (sub_18031E024.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031CFD0 @ 0x18031CFD0 (sub_18031CFD0.c)
 *     sub_18031DA24 @ 0x18031DA24 (sub_18031DA24.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18031D2AC(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  void *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rbx
  int v11; // edi

  *a5 = 0LL;
  v8 = sub_1801119B0(0x268uLL);
  v9 = (__int64)v8;
  if ( v8 )
  {
    memset(v8, 0, 0x268uLL);
    v10 = sub_18031CFD0(v9);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = sub_18031DA24(v10, a1, a2, a3);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(__int64, IID *, _QWORD *))v10)(v10, &stru_1805F3F88, a5);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v11;
}
