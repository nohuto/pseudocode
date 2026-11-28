/*
 * XREFs of sub_180502080 @ 0x180502080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805019C8 @ 0x1805019C8 (sub_1805019C8.c)
 */

__int64 __fastcall sub_180502080(__int64 a1, __int64 a2, _QWORD *a3)
{
  _OWORD *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = sub_1801119B0(0x30uLL);
  if ( v5
    && (*v5 = 0LL,
        v5[1] = 0LL,
        v5[2] = 0LL,
        v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))sub_1805019C8((__int64)v5),
        (v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v6) != 0LL) )
  {
    v8 = (**v6)(v6, a2, a3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v7)[2])(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
