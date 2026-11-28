/*
 * XREFs of sub_1C00159A4 @ 0x1C00159A4
 * Callers:
 *     sub_1C0009030 @ 0x1C0009030 (sub_1C0009030.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C00159A4(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, __int64 a5, ...)
{
  int v7; // [rsp+20h] [rbp-58h]
  _DWORD v8[4]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v9; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  v8[0] = -1073741436;
  if ( (*((_DWORD *)off_1C0024008 + 11) & 0x10) != 0 && *((_BYTE *)off_1C0024008 + 41) >= 3u )
    qword_1C0025380(
      *((_QWORD *)off_1C0024008 + 3),
      43LL,
      &unk_1C001E1E0,
      31LL,
      (__int64 *)va,
      8LL,
      va1,
      4LL,
      v8,
      4LL,
      0LL);
  LOWORD(v7) = 31;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, __int64 *, __int64, char *, __int64, _DWORD *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           3LL,
           5LL,
           &unk_1C001E1E0,
           v7,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           v8,
           4LL,
           0LL);
}
