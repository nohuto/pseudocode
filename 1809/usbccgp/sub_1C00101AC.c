/*
 * XREFs of sub_1C00101AC @ 0x1C00101AC
 * Callers:
 *     sub_1C00246E8 @ 0x1C00246E8 (sub_1C00246E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C00101AC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  int v8; // [rsp+20h] [rbp-48h]
  _DWORD v9[6]; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v9[0] = 3;
  if ( (*((_DWORD *)off_1C001A000 + 11) & 0x80u) != 0 && *((_BYTE *)off_1C001A000 + 41) >= 2u )
    qword_1C001A1E8(*((_QWORD *)off_1C001A000 + 3), 43LL, &unk_1C00152A8, 29LL, v9, 4LL, va, 4LL, 0LL);
  LOWORD(v8) = 29;
  return WppAutoLogTrace(a1, 2LL, 8LL, &unk_1C00152A8, v8, v9, 4LL, va, 4LL);
}
