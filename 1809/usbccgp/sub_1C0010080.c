/*
 * XREFs of sub_1C0010080 @ 0x1C0010080
 * Callers:
 *     sub_1C0023270 @ 0x1C0023270 (sub_1C0023270.c)
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0010080(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v8; // rbx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v12 = va_arg(va1, _QWORD);
  v8 = (unsigned __int64)a3 >> 16;
  v9 = *((_DWORD *)off_1C001A000 + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 11);
  if ( _bittest(&v9, (a3 - 1) & 0x1F) && *((_BYTE *)off_1C001A000 + 80 * v8 + 41) >= 2u )
    qword_1C001A1E8(*((_QWORD *)off_1C001A000 + 10 * v8 + 3), 43LL, a5, a4, (__int64 *)va, 4LL, va1, 4LL, 0LL);
  LOWORD(v11) = a4;
  return WppAutoLogTrace(a1, 2LL, a3, a5, v11, (__int64 *)va, 4LL, va1, 4LL);
}
