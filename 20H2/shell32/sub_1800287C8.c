/*
 * XREFs of sub_1800287C8 @ 0x1800287C8
 * Callers:
 *     sub_180028594 @ 0x180028594 (sub_180028594.c)
 * Callees:
 *     sub_1800288B0 @ 0x1800288B0 (sub_1800288B0.c)
 *     sub_180028D54 @ 0x180028D54 (sub_180028D54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800287C8(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // edi

  *a10 = 0LL;
  v13 = sub_1801119B0(144LL, &unk_1806D9678);
  if ( v13 )
    v14 = sub_180028D54(v13, a1, a5, a7);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v15 = sub_1800288B0(v14, a2, a4, a6);
    if ( v15 >= 0 )
      v15 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v14)(v14, &stru_1805FE180, a10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
