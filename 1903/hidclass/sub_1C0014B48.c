/*
 * XREFs of sub_1C0014B48 @ 0x1C0014B48
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0014B48(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, int a5, char a6, char a7, char a8, ...)
{
  int v11; // [rsp+28h] [rbp-91h]
  _BYTE v12[16]; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v13; // [rsp+118h] [rbp+5Fh] BYREF
  va_list va; // [rsp+118h] [rbp+5Fh]
  __int64 v15; // [rsp+120h] [rbp+67h]
  __int64 v16; // [rsp+128h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+128h] [rbp+6Fh]
  __int64 v18; // [rsp+130h] [rbp+77h] BYREF
  va_list va2; // [rsp+130h] [rbp+77h]
  va_list va3; // [rsp+138h] [rbp+7Fh] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v18 = va_arg(va3, _QWORD);
  v12[0] = 14;
  if ( (*((_DWORD *)off_1C0024008 + 11) & 8) != 0 && *((_BYTE *)off_1C0024008 + 41) >= 2u )
    ((void (__fastcall *)(_QWORD, __int64, void *, _QWORD, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))qword_1C0025380)(
      *((_QWORD *)off_1C0024008 + 3),
      43LL,
      &unk_1C001E178,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      8LL,
      (__int64 *)va,
      8LL,
      v12,
      1LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  LOWORD(v11) = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           2LL,
           4LL,
           &unk_1C001E178,
           v11,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           8LL,
           (__int64 *)va,
           8LL,
           v12,
           1LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           4LL,
           va3,
           4LL,
           0LL);
}
