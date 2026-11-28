/*
 * XREFs of sub_1C00071A0 @ 0x1C00071A0
 * Callers:
 *     sub_1C00075C0 @ 0x1C00075C0 (sub_1C00075C0.c)
 *     sub_1C0010EB0 @ 0x1C0010EB0 (sub_1C0010EB0.c)
 *     sub_1C0012BE8 @ 0x1C0012BE8 (sub_1C0012BE8.c)
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 *     sub_1C0022090 @ 0x1C0022090 (sub_1C0022090.c)
 *     sub_1C00246E8 @ 0x1C00246E8 (sub_1C00246E8.c)
 *     sub_1C002A098 @ 0x1C002A098 (sub_1C002A098.c)
 *     sub_1C002B534 @ 0x1C002B534 (sub_1C002B534.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C00071A0(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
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
        4LL,
        va1,
        4LL,
        0LL);
  }
  LOWORD(v14) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v14, (__int64 *)va, 4LL, va1, 4LL, 0LL);
}
