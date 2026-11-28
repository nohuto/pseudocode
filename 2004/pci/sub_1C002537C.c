/*
 * XREFs of sub_1C002537C @ 0x1C002537C
 * Callers:
 *     sub_1C0053F8C @ 0x1C0053F8C (sub_1C0053F8C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C002537C(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  int v8; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v11; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  if ( (*((_DWORD *)off_1C0034008 + 11) & 8) != 0 && *((_BYTE *)off_1C0034008 + 41) >= 5u )
    qword_1C0035A70(
      *((_QWORD *)off_1C0034008 + 3),
      43LL,
      &unk_1C0029B38,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      va2,
      8LL,
      0LL);
  LOWORD(v8) = a4;
  return WppAutoLogTrace(a1, 5LL, 4LL, &unk_1C0029B38, v8, (__int64 *)va, 4LL, (__int64 *)va1, 8LL, va2, 8LL, 0LL);
}
