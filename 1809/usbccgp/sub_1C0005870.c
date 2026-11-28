/*
 * XREFs of sub_1C0005870 @ 0x1C0005870
 * Callers:
 *     sub_1C0001790 @ 0x1C0001790 (sub_1C0001790.c)
 *     sub_1C0001880 @ 0x1C0001880 (sub_1C0001880.c)
 *     WorkerRoutine @ 0x1C0003810 (WorkerRoutine.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0005C50 @ 0x1C0005C50 (sub_1C0005C50.c)
 *     sub_1C00068C0 @ 0x1C00068C0 (sub_1C00068C0.c)
 *     sub_1C0006C50 @ 0x1C0006C50 (sub_1C0006C50.c)
 *     sub_1C00090D0 @ 0x1C00090D0 (sub_1C00090D0.c)
 *     sub_1C00096B0 @ 0x1C00096B0 (sub_1C00096B0.c)
 *     sub_1C000B470 @ 0x1C000B470 (sub_1C000B470.c)
 *     sub_1C000F714 @ 0x1C000F714 (sub_1C000F714.c)
 *     sub_1C000F7F8 @ 0x1C000F7F8 (sub_1C000F7F8.c)
 *     sub_1C0010370 @ 0x1C0010370 (sub_1C0010370.c)
 *     sub_1C00105A0 @ 0x1C00105A0 (sub_1C00105A0.c)
 *     sub_1C0010EB0 @ 0x1C0010EB0 (sub_1C0010EB0.c)
 *     sub_1C001171C @ 0x1C001171C (sub_1C001171C.c)
 *     sub_1C00130F0 @ 0x1C00130F0 (sub_1C00130F0.c)
 *     sub_1C00131D0 @ 0x1C00131D0 (sub_1C00131D0.c)
 *     sub_1C0013FDC @ 0x1C0013FDC (sub_1C0013FDC.c)
 *     sub_1C00145A8 @ 0x1C00145A8 (sub_1C00145A8.c)
 *     sub_1C00209C0 @ 0x1C00209C0 (sub_1C00209C0.c)
 *     sub_1C0021630 @ 0x1C0021630 (sub_1C0021630.c)
 *     sub_1C00218E0 @ 0x1C00218E0 (sub_1C00218E0.c)
 *     sub_1C0021FD8 @ 0x1C0021FD8 (sub_1C0021FD8.c)
 *     sub_1C0022090 @ 0x1C0022090 (sub_1C0022090.c)
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 *     sub_1C0025F3C @ 0x1C0025F3C (sub_1C0025F3C.c)
 *     sub_1C0028940 @ 0x1C0028940 (sub_1C0028940.c)
 *     sub_1C0028DCC @ 0x1C0028DCC (sub_1C0028DCC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0005870(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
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
        4LL,
        0LL);
  }
  LOWORD(v14) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v14, (__int64 *)va, 8LL, va1, 4LL, 0LL);
}
