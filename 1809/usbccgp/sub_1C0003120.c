/*
 * XREFs of sub_1C0003120 @ 0x1C0003120
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0003120(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  int v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v10 = va_arg(va1, _QWORD);
  if ( (*((_DWORD *)off_1C001A000 + 11) & 2) != 0 && *((_BYTE *)off_1C001A000 + 41) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, void *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))qword_1C001A1E8)(
      *((_QWORD *)off_1C001A000 + 3),
      43LL,
      &unk_1C00157E0,
      a4,
      (__int64 *)va,
      8LL,
      va1,
      1LL,
      0LL);
  LOWORD(v9) = a4;
  return WppAutoLogTrace(a1, a2, 2LL, &unk_1C00157E0, v9, (__int64 *)va, 8LL, va1, 1LL, 0LL);
}
