/*
 * XREFs of sub_1C0005790 @ 0x1C0005790
 * Callers:
 *     sub_1C0001880 @ 0x1C0001880 (sub_1C0001880.c)
 *     sub_1C0003BD0 @ 0x1C0003BD0 (sub_1C0003BD0.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0005C50 @ 0x1C0005C50 (sub_1C0005C50.c)
 *     sub_1C0006AB0 @ 0x1C0006AB0 (sub_1C0006AB0.c)
 *     sub_1C0006C50 @ 0x1C0006C50 (sub_1C0006C50.c)
 *     sub_1C000AAF0 @ 0x1C000AAF0 (sub_1C000AAF0.c)
 *     sub_1C000ABD0 @ 0x1C000ABD0 (sub_1C000ABD0.c)
 *     sub_1C000C9A0 @ 0x1C000C9A0 (sub_1C000C9A0.c)
 *     sub_1C0012AB0 @ 0x1C0012AB0 (sub_1C0012AB0.c)
 *     sub_1C00131D0 @ 0x1C00131D0 (sub_1C00131D0.c)
 *     sub_1C00133C0 @ 0x1C00133C0 (sub_1C00133C0.c)
 *     sub_1C00134C0 @ 0x1C00134C0 (sub_1C00134C0.c)
 *     sub_1C00135E8 @ 0x1C00135E8 (sub_1C00135E8.c)
 *     sub_1C0013A64 @ 0x1C0013A64 (sub_1C0013A64.c)
 *     sub_1C0013BC0 @ 0x1C0013BC0 (sub_1C0013BC0.c)
 *     sub_1C0013DD0 @ 0x1C0013DD0 (sub_1C0013DD0.c)
 *     sub_1C0013FDC @ 0x1C0013FDC (sub_1C0013FDC.c)
 *     CsqCompleteCanceledIrp @ 0x1C00147E0 (CsqCompleteCanceledIrp.c)
 *     sub_1C00291C8 @ 0x1C00291C8 (sub_1C00291C8.c)
 *     Tag @ 0x1C0029700 (Tag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0005790(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v9; // rdi
  unsigned __int16 v10; // r8
  int v11; // eax
  char *v13; // rcx
  int v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v9 = (unsigned __int64)a3 >> 16;
  v10 = a3 - 1;
  v11 = *((_DWORD *)off_1C001A000 + 20 * v9 + (v10 >> 5) + 11);
  if ( _bittest(&v11, v10 & 0x1F) )
  {
    v13 = (char *)off_1C001A000 + 80 * v9;
    if ( (unsigned __int8)v13[41] >= a2 )
      ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))qword_1C001A1E8)(
        *((_QWORD *)v13 + 3),
        43LL,
        a5,
        a4,
        (__int64 *)va,
        8LL,
        va1,
        8LL,
        0LL);
  }
  LOWORD(v14) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v14, (__int64 *)va, 8LL, va1, 8LL, 0LL);
}
