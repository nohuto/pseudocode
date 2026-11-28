/*
 * XREFs of sub_1C0004BA0 @ 0x1C0004BA0
 * Callers:
 *     sub_1C00046D0 @ 0x1C00046D0 (sub_1C00046D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0004BA0(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, int a5, char a6, char a7, char a8, ...)
{
  int v11; // [rsp+20h] [rbp-98h]
  _BYTE v12[24]; // [rsp+A0h] [rbp-18h] BYREF
  __int64 v13; // [rsp+100h] [rbp+48h] BYREF
  va_list va; // [rsp+100h] [rbp+48h]
  __int64 v15; // [rsp+108h] [rbp+50h]
  __int64 v16; // [rsp+110h] [rbp+58h] BYREF
  va_list va1; // [rsp+110h] [rbp+58h]
  va_list va2; // [rsp+118h] [rbp+60h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v12[0] = 22;
  if ( (*((_DWORD *)off_1C0024008 + 11) & 0x100) != 0 && *((_BYTE *)off_1C0024008 + 41) >= 4u )
    ((void (__fastcall *)(_QWORD, __int64, void *, _QWORD, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, char *, __int64, _QWORD))qword_1C0025380)(
      *((_QWORD *)off_1C0024008 + 3),
      43LL,
      &unk_1C001E168,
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
      1LL,
      va2,
      4LL,
      0LL);
  LOWORD(v11) = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, void *, int, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WppAutoLogTrace)(
           a1,
           4LL,
           9LL,
           &unk_1C001E168,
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
           1LL,
           va2,
           4LL,
           0LL);
}
