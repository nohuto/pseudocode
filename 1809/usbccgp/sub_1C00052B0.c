/*
 * XREFs of sub_1C00052B0 @ 0x1C00052B0
 * Callers:
 *     sub_1C000248C @ 0x1C000248C (sub_1C000248C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C00052B0(__int64 a1, _DWORD a2, _DWORD a3, _BYTE a4, __int64 a5, ...)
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
  if ( (*((_DWORD *)off_1C001A000 + 11) & 0x40) != 0 && *((_BYTE *)off_1C001A000 + 41) >= 4u )
    ((void (__fastcall *)(_QWORD, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))qword_1C001A1E8)(
      *((_QWORD *)off_1C001A000 + 3),
      43LL,
      &unk_1C0015288,
      54LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  LOWORD(v7) = 54;
  return WppAutoLogTrace(a1, 4LL, 7LL, &unk_1C0015288, v7, (__int64 *)va, 8LL, (__int64 *)va1, 4LL, va2);
}
