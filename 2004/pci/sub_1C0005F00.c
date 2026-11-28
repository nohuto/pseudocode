/*
 * XREFs of sub_1C0005F00 @ 0x1C0005F00
 * Callers:
 *     sub_1C00036CC @ 0x1C00036CC (sub_1C00036CC.c)
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C0003E04 @ 0x1C0003E04 (sub_1C0003E04.c)
 *     sub_1C0003E94 @ 0x1C0003E94 (sub_1C0003E94.c)
 *     sub_1C0004F34 @ 0x1C0004F34 (sub_1C0004F34.c)
 *     sub_1C0009BEC @ 0x1C0009BEC (sub_1C0009BEC.c)
 *     sub_1C000A13C @ 0x1C000A13C (sub_1C000A13C.c)
 *     sub_1C001AE78 @ 0x1C001AE78 (sub_1C001AE78.c)
 *     sub_1C001B578 @ 0x1C001B578 (sub_1C001B578.c)
 *     sub_1C003FC6C @ 0x1C003FC6C (sub_1C003FC6C.c)
 *     sub_1C0041150 @ 0x1C0041150 (sub_1C0041150.c)
 *     sub_1C00411E4 @ 0x1C00411E4 (sub_1C00411E4.c)
 *     sub_1C0041820 @ 0x1C0041820 (sub_1C0041820.c)
 *     sub_1C0042014 @ 0x1C0042014 (sub_1C0042014.c)
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 *     sub_1C0045D90 @ 0x1C0045D90 (sub_1C0045D90.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 *     ?Process@CPullPin@@AEAAXXZ @ 0x1C006AB2C (-Process@CPullPin@@AEAAXXZ.c)
 *     sub_1C006AD4C @ 0x1C006AD4C (sub_1C006AD4C.c)
 *     sub_1C006AF18 @ 0x1C006AF18 (sub_1C006AF18.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0005F00(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  __int64 v14; // [rsp+58h] [rbp-10h]
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)off_1C0034008 + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 11);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)off_1C0034008 + 80 * v7 + 41) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))qword_1C0035A70)(
      *((_QWORD *)off_1C0034008 + 10 * v7 + 3),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, (__int64 *)va, 4LL, va1, 4LL, 0LL, v13, v14);
}
