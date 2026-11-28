/*
 * XREFs of sub_1C000EEA8 @ 0x1C000EEA8
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 *     sub_1C0002DD0 @ 0x1C0002DD0 (sub_1C0002DD0.c)
 *     sub_1C0007E50 @ 0x1C0007E50 (sub_1C0007E50.c)
 *     sub_1C000B440 @ 0x1C000B440 (sub_1C000B440.c)
 *     sub_1C0019144 @ 0x1C0019144 (sub_1C0019144.c)
 *     sub_1C001A210 @ 0x1C001A210 (sub_1C001A210.c)
 *     sub_1C0024C00 @ 0x1C0024C00 (sub_1C0024C00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C000EEA8(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  __int64 v15; // [rsp+B0h] [rbp+38h] BYREF
  va_list va1; // [rsp+B0h] [rbp+38h]
  va_list va2; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)off_1C0034008 + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 11);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)off_1C0034008 + 80 * v7 + 41) >= a2 )
    qword_1C0035A70(
      *((_QWORD *)off_1C0034008 + 10 * v7 + 3),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, (__int64 *)va, 8LL, (__int64 *)va1, 4LL, va2, 4LL, 0LL);
}
