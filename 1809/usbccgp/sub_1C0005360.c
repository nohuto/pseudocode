/*
 * XREFs of sub_1C0005360 @ 0x1C0005360
 * Callers:
 *     sub_1C0002630 @ 0x1C0002630 (sub_1C0002630.c)
 *     sub_1C0002AE0 @ 0x1C0002AE0 (sub_1C0002AE0.c)
 *     sub_1C0003310 @ 0x1C0003310 (sub_1C0003310.c)
 *     sub_1C0004060 @ 0x1C0004060 (sub_1C0004060.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C000727C @ 0x1C000727C (sub_1C000727C.c)
 *     sub_1C00143CC @ 0x1C00143CC (sub_1C00143CC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0005360(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  int v8; // [rsp+20h] [rbp-88h]
  __int64 v9; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  __int64 v11; // [rsp+E0h] [rbp+38h] BYREF
  va_list va1; // [rsp+E0h] [rbp+38h]
  __int64 v13; // [rsp+E8h] [rbp+40h] BYREF
  va_list va2; // [rsp+E8h] [rbp+40h]
  __int64 v15; // [rsp+F0h] [rbp+48h] BYREF
  va_list va3; // [rsp+F0h] [rbp+48h]
  __int64 v17; // [rsp+F8h] [rbp+50h] BYREF
  va_list va4; // [rsp+F8h] [rbp+50h]
  __int64 v19; // [rsp+100h] [rbp+58h] BYREF
  va_list va5; // [rsp+100h] [rbp+58h]
  va_list va6; // [rsp+108h] [rbp+60h] BYREF

  va_start(va6, a5);
  va_start(va5, a5);
  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v15 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v17 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v19 = va_arg(va6, _QWORD);
  if ( (*((_DWORD *)off_1C001A000 + 11) & 0x40) != 0 && *((_BYTE *)off_1C001A000 + 41) >= 4u )
    ((void (__fastcall *)(_QWORD, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))qword_1C001A1E8)(
      *((_QWORD *)off_1C001A000 + 3),
      43LL,
      &unk_1C0015288,
      a4,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      1LL,
      (__int64 *)va2,
      1LL,
      (__int64 *)va3,
      1LL,
      (__int64 *)va4,
      1LL,
      (__int64 *)va5,
      8LL,
      va6,
      4LL,
      0LL);
  LOWORD(v8) = a4;
  return WppAutoLogTrace(a1, 4LL, 7LL, &unk_1C0015288, v8, (__int64 *)va, 8LL, (__int64 *)va1, 1LL, (__int64 *)va2);
}
