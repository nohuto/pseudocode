/*
 * XREFs of sub_18030CD08 @ 0x18030CD08
 * Callers:
 *     sub_1803101CC @ 0x1803101CC (sub_1803101CC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300D4C @ 0x180300D4C (sub_180300D4C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030CD08(__int64 (__fastcall ***a1)(_QWORD, __int64), __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rbx
  int v7; // edi
  __int64 (__fastcall ***v9)(_QWORD, __int64); // [rsp+50h] [rbp+8h] BYREF

  v9 = a1;
  *a4 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, __int64))sub_1801119B0(0x28uLL);
  v6 = v5;
  v9 = v5;
  if ( v5 )
  {
    *(_OWORD *)v5 = 0LL;
    *((_OWORD *)v5 + 1) = 0LL;
    v5[4] = 0LL;
    v5[4] = 0LL;
    *v5 = (__int64 (__fastcall **)(_QWORD, __int64))off_1805A8CD8;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  if ( v6 )
  {
    v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)))(*v6)[2])(v6);
    if ( v7 >= 0 )
    {
      *a4 = v6;
      return (unsigned int)v7;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  sub_180300D4C(&v9);
  return (unsigned int)v7;
}
