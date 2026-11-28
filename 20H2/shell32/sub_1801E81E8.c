/*
 * XREFs of sub_1801E81E8 @ 0x1801E81E8
 * Callers:
 *     sub_1801F5F00 @ 0x1801F5F00 (sub_1801F5F00.c)
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 *     sub_1801F7210 @ 0x1801F7210 (sub_1801F7210.c)
 *     sub_1802010C8 @ 0x1802010C8 (sub_1802010C8.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E81E8(const PROPERTYKEY *a1)
{
  unsigned int v1; // ebx
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v1 = 1;
  ppv = 0LL;
  if ( PSGetPropertyDescription(a1, &stru_1805F6C38, &ppv) >= 0
    && (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 72LL))(ppv, v3) >= 0
    && (v3[0] & 0x10) != 0 )
  {
    v1 = -1;
  }
  sub_180005630((__int64 *)&ppv);
  return v1;
}
