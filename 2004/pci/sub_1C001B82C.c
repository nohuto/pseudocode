/*
 * XREFs of sub_1C001B82C @ 0x1C001B82C
 * Callers:
 *     sub_1C001B1B8 @ 0x1C001B1B8 (sub_1C001B1B8.c)
 *     sub_1C005441C @ 0x1C005441C (sub_1C005441C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C001B82C(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v14; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = *((_DWORD *)off_1C0034008 + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 11);
  if ( _bittest(&v9, (a3 - 1) & 0x1F) && *((_BYTE *)off_1C0034008 + 80 * v7 + 41) >= 4u )
    qword_1C0035A70(
      *((_QWORD *)off_1C0034008 + 10 * v7 + 3),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      va2,
      4LL,
      0LL);
  LOWORD(v11) = a4;
  return WppAutoLogTrace(a1, 4LL, a3, a5, v11, (__int64 *)va, 4LL, (__int64 *)va1, 8LL, va2, 4LL, 0LL);
}
