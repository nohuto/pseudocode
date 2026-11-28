/*
 * XREFs of sub_1802119F0 @ 0x1802119F0
 * Callers:
 *     sub_180013750 @ 0x180013750 (sub_180013750.c)
 *     sub_1803C18F0 @ 0x1803C18F0 (sub_1803C18F0.c)
 *     sub_1803CD694 @ 0x1803CD694 (sub_1803CD694.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1802119F0(__int64 *a1, int a2, __int64 a3, unsigned int a4, unsigned int a5, int a6)
{
  __int64 v10; // rdx
  unsigned int (__fastcall *v11)(__int64 *, _QWORD *); // rax
  _QWORD v13[12]; // [rsp+20h] [rbp-59h] BYREF

  memset(v13, 0, 0x58uLL);
  LODWORD(v13[8]) = a6;
  v10 = *a1;
  LODWORD(v13[0]) = 88;
  v13[7] = 0xFF000000FF000000uLL;
  v11 = *(unsigned int (__fastcall **)(__int64 *, _QWORD *))(v10 + 64);
  v13[1] = 0LL;
  LODWORD(v13[2]) = a2;
  v13[3] = a3;
  v13[4] = __PAIR64__(a5, a4);
  return v11(a1, v13) == 0;
}
