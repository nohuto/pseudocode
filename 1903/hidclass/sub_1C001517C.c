/*
 * XREFs of sub_1C001517C @ 0x1C001517C
 * Callers:
 *     sub_1C0013D98 @ 0x1C0013D98 (sub_1C0013D98.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C001517C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+20h] [rbp-68h]
  _DWORD v8[4]; // [rsp+70h] [rbp-18h] BYREF
  __int64 v9; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v11; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  va_list va2; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  v8[0] = -1073741585;
  if ( (*((_DWORD *)off_1C0024008 + 11) & 8) != 0 && *((_BYTE *)off_1C0024008 + 41) >= 4u )
    ((void (__fastcall *)(_QWORD, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _DWORD *, __int64, _QWORD))qword_1C0025380)(
      *((_QWORD *)off_1C0024008 + 3),
      43LL,
      &unk_1C001E178,
      66LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      va2,
      4LL,
      v8,
      4LL,
      0LL);
  LOWORD(v7) = 66;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, __int64 *, __int64, __int64 *, __int64, char *, __int64, _DWORD *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           4LL,
           4LL,
           &unk_1C001E178,
           v7,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           va2,
           4LL,
           v8,
           4LL,
           0LL);
}
