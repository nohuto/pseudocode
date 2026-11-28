/*
 * XREFs of sub_1C0003090 @ 0x1C0003090
 * Callers:
 *     sub_1C0002E00 @ 0x1C0002E00 (sub_1C0002E00.c)
 *     sub_1C0002ED0 @ 0x1C0002ED0 (sub_1C0002ED0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0003090(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  int v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  if ( (*((_DWORD *)off_1C001A000 + 11) & 4) != 0 && *((_BYTE *)off_1C001A000 + 41) >= 4u )
    ((void (__fastcall *)(_QWORD, __int64, void *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))qword_1C001A1E8)(
      *((_QWORD *)off_1C001A000 + 3),
      43LL,
      &unk_1C0015298,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v8) = a4;
  return WppAutoLogTrace(a1, 4LL, 3LL, &unk_1C0015298, v8, (__int64 *)va, 4LL, va1, 4LL, 0LL);
}
