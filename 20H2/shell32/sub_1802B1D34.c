/*
 * XREFs of sub_1802B1D34 @ 0x1802B1D34
 * Callers:
 *     sub_1802B3200 @ 0x1802B3200 (sub_1802B3200.c)
 *     sub_1802B4C14 @ 0x1802B4C14 (sub_1802B4C14.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_GetDiskCleanupPath_0 @ 0x18023A04C (SHELL32_GetDiskCleanupPath_0.c)
 */

bool __fastcall sub_1802B1D34(__int64 *a1)
{
  __int64 v1; // rax
  char v2; // bl
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 16;
  if ( (*(int (__fastcall **)(__int64 *, int *))(v1 + 48))(a1, &v4) >= 0 && (v4 & 0x10) != 0 )
    return (unsigned int)SHELL32_GetDiskCleanupPath_0(0LL, 0) != 0;
  return v2;
}
