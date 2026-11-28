/*
 * XREFs of sub_1C0024F40 @ 0x1C0024F40
 * Callers:
 *     sub_1C0024C00 @ 0x1C0024C00 (sub_1C0024C00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0024F40(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-48h]
  __int64 v10; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v12; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v7 = a2;
  if ( (*((_DWORD *)off_1C0034008 + 11) & 2) != 0 && *((_BYTE *)off_1C0034008 + 41) >= a2 )
    qword_1C0035A70(
      *((_QWORD *)off_1C0034008 + 3),
      43LL,
      &unk_1C002C9E0,
      a4,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      va2,
      8LL,
      0LL);
  LOWORD(v9) = a4;
  return WppAutoLogTrace(a1, v7, 2LL, &unk_1C002C9E0, v9, (__int64 *)va, 8LL, (__int64 *)va1, 8LL, va2, 8LL, 0LL);
}
