/*
 * XREFs of sub_1C0014B7C @ 0x1C0014B7C
 * Callers:
 *     sub_1C002B044 @ 0x1C002B044 (sub_1C002B044.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1C0014B7C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  __int64 v6; // rbx
  int v8; // [rsp+20h] [rbp-38h]
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = qword_1C001A1B8;
  if ( (*((_DWORD *)off_1C001A000 + 11) & 1) != 0 && *((_BYTE *)off_1C001A000 + 41) >= 4u )
    qword_1C001A1E8(*((_QWORD *)off_1C001A000 + 3), 43LL, &unk_1C0015E98, 10LL, L"CdcFlags", 18LL, va, 4LL, 0LL);
  LOWORD(v8) = 10;
  return WppAutoLogTrace(v6, 4LL, 1LL, &unk_1C0015E98, v8, L"CdcFlags", 18LL, va, 4LL);
}
