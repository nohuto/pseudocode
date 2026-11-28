/*
 * XREFs of sub_1C0014100 @ 0x1C0014100
 * Callers:
 *     sub_1C0002E00 @ 0x1C0002E00 (sub_1C0002E00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0014100(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, __int64 a5, ...)
{
  int v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  if ( (*((_DWORD *)off_1C001A000 + 11) & 0x80u) != 0 && *((_BYTE *)off_1C001A000 + 41) >= 2u )
    qword_1C001A1E8(*((_QWORD *)off_1C001A000 + 3), 43LL, &unk_1C0015298, 41LL, (__int64 *)va, 4LL, va1, 4LL, 0LL);
  LOWORD(v7) = 41;
  return WppAutoLogTrace(a1, 2LL, 8LL, &unk_1C0015298, v7, (__int64 *)va, 4LL, va1, 4LL);
}
