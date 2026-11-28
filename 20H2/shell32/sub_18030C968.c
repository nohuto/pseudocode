/*
 * XREFs of sub_18030C968 @ 0x18030C968
 * Callers:
 *     sub_1803101CC @ 0x1803101CC (sub_1803101CC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300D4C @ 0x180300D4C (sub_180300D4C.c)
 *     sub_180587708 @ 0x180587708 (sub_180587708.c)
 */

__int64 __fastcall sub_18030C968(__int64 (__fastcall ***a1)(_QWORD, __int64), __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rax
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  __int64 (__fastcall ***v9)(_QWORD, __int64); // rbx
  int v10; // edi
  __int64 (__fastcall ***v12)(_QWORD, __int64); // [rsp+80h] [rbp+8h] BYREF

  v12 = a1;
  *a4 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, __int64))sub_1801119B0(0xB0uLL);
  v12 = v5;
  if ( v5 )
    v9 = (__int64 (__fastcall ***)(_QWORD, __int64))sub_180587708(
                                                      (_DWORD)v5,
                                                      v6,
                                                      v7,
                                                      v8,
                                                      0x3FF0000000000000LL,
                                                      0x3FB999999999999ALL,
                                                      0x3FECCCCCCCCCCCCDLL,
                                                      0x3FC999999999999ALL,
                                                      0x3FF0000000000000LL);
  else
    v9 = 0LL;
  v12 = v9;
  if ( v9 )
  {
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)))(*v9)[2])(v9);
    if ( v10 >= 0 )
    {
      *a4 = v9;
      return (unsigned int)v10;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  sub_180300D4C(&v12);
  return (unsigned int)v10;
}
