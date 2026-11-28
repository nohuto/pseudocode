/*
 * XREFs of sub_1C0007A60 @ 0x1C0007A60
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0007A60(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, int a5, char a6, char a7, char a8, ...)
{
  int v10; // [rsp+20h] [rbp-88h]
  _BYTE v11[24]; // [rsp+90h] [rbp-18h] BYREF
  __int64 v12; // [rsp+F0h] [rbp+48h] BYREF
  va_list va; // [rsp+F0h] [rbp+48h]
  __int64 v14; // [rsp+F8h] [rbp+50h]
  va_list va1; // [rsp+100h] [rbp+58h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  v11[0] = 14;
  if ( (*((_DWORD *)off_1C0024008 + 11) & 8) != 0 && *((_BYTE *)off_1C0024008 + 41) >= 4u )
    ((void (__fastcall *)(_QWORD, __int64, void *, __int64, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, char *, __int64, _QWORD))qword_1C0025380)(
      *((_QWORD *)off_1C0024008 + 3),
      43LL,
      &unk_1C001E178,
      47LL,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      8LL,
      (__int64 *)va,
      8LL,
      v11,
      1LL,
      va1,
      4LL,
      0LL);
  LOWORD(v10) = 47;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, char *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           4LL,
           4LL,
           &unk_1C001E178,
           v10,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           8LL,
           (__int64 *)va,
           8LL,
           v11,
           1LL,
           va1,
           4LL,
           0LL);
}
