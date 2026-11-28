/*
 * XREFs of sub_1C0005690 @ 0x1C0005690
 * Callers:
 *     sub_1C0002630 @ 0x1C0002630 (sub_1C0002630.c)
 *     sub_1C0002AE0 @ 0x1C0002AE0 (sub_1C0002AE0.c)
 *     sub_1C0003310 @ 0x1C0003310 (sub_1C0003310.c)
 *     WorkerRoutine @ 0x1C0003810 (WorkerRoutine.c)
 *     sub_1C0004060 @ 0x1C0004060 (sub_1C0004060.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C00068C0 @ 0x1C00068C0 (sub_1C00068C0.c)
 *     sub_1C0006C50 @ 0x1C0006C50 (sub_1C0006C50.c)
 *     sub_1C000727C @ 0x1C000727C (sub_1C000727C.c)
 *     sub_1C0009270 @ 0x1C0009270 (sub_1C0009270.c)
 *     sub_1C0014234 @ 0x1C0014234 (sub_1C0014234.c)
 *     sub_1C00143CC @ 0x1C00143CC (sub_1C00143CC.c)
 *     sub_1C00209C0 @ 0x1C00209C0 (sub_1C00209C0.c)
 *     sub_1C0021630 @ 0x1C0021630 (sub_1C0021630.c)
 *     sub_1C0022B58 @ 0x1C0022B58 (sub_1C0022B58.c)
 *     sub_1C0028800 @ 0x1C0028800 (sub_1C0028800.c)
 *     sub_1C00297D0 @ 0x1C00297D0 (sub_1C00297D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0005690(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v9; // rdi
  unsigned __int16 v10; // r8
  int v11; // eax
  char *v13; // rcx
  int v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v17; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v9 = (unsigned __int64)a3 >> 16;
  v10 = a3 - 1;
  v11 = *((_DWORD *)off_1C001A000 + 20 * v9 + (v10 >> 5) + 11);
  if ( _bittest(&v11, v10 & 0x1F) )
  {
    v13 = (char *)off_1C001A000 + 80 * v9;
    if ( (unsigned __int8)v13[41] >= a2 )
      ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))qword_1C001A1E8)(
        *((_QWORD *)v13 + 3),
        43LL,
        a5,
        a4,
        (__int64 *)va,
        8LL,
        (__int64 *)va1,
        4LL,
        va2,
        4LL,
        0LL);
  }
  LOWORD(v14) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v14, (__int64 *)va, 8LL, (__int64 *)va1, 4LL, va2);
}
