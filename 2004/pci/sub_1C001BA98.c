/*
 * XREFs of sub_1C001BA98 @ 0x1C001BA98
 * Callers:
 *     sub_1C001B070 @ 0x1C001B070 (sub_1C001B070.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C001BA98(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, __int64 a5, ...)
{
  int v7; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v10; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  if ( (*((_DWORD *)off_1C0034008 + 11) & 0x20) != 0 && *((_BYTE *)off_1C0034008 + 41) >= 4u )
    qword_1C0035A70(
      *((_QWORD *)off_1C0034008 + 3),
      43LL,
      &unk_1C0029B28,
      29LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      va2,
      8LL,
      0LL);
  LOWORD(v7) = 29;
  return WppAutoLogTrace(a1, 4LL, 6LL, &unk_1C0029B28, v7, (__int64 *)va, 4LL, (__int64 *)va1, 8LL, va2, 8LL, 0LL);
}
