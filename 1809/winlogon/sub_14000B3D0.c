/*
 * XREFs of sub_14000B3D0 @ 0x14000B3D0
 * Callers:
 *     sub_14000B34C @ 0x14000B34C (sub_14000B34C.c)
 *     sub_14000B3A4 @ 0x14000B3A4 (sub_14000B3A4.c)
 *     sub_14007A1E8 @ 0x14007A1E8 (sub_14007A1E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

void sub_14000B3D0()
{
  EnterCriticalSection(&stru_1400AA620);
  ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))qword_1400AA170)(0LL, L"UmfdHost", 19LL);
  LeaveCriticalSection(&stru_1400AA620);
}
