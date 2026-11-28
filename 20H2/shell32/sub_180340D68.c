/*
 * XREFs of sub_180340D68 @ 0x180340D68
 * Callers:
 *     sub_180341DE0 @ 0x180341DE0 (sub_180341DE0.c)
 *     sub_180344400 @ 0x180344400 (sub_180344400.c)
 *     sub_1803932C4 @ 0x1803932C4 (sub_1803932C4.c)
 *     sub_1803C0A88 @ 0x1803C0A88 (sub_1803C0A88.c)
 *     sub_180494460 @ 0x180494460 (sub_180494460.c)
 *     sub_1804EF000 @ 0x1804EF000 (sub_1804EF000.c)
 *     sub_1804FE18C @ 0x1804FE18C (sub_1804FE18C.c)
 *     sub_1804FF7A0 @ 0x1804FF7A0 (sub_1804FF7A0.c)
 *     sub_1805013F0 @ 0x1805013F0 (sub_1805013F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180340D68(__int64 a1, __int64 a2)
{
  _BYTE v3[8]; // [rsp+30h] [rbp-18h] BYREF

  return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a1 + 56LL))(
           a1,
           a2,
           805306368LL,
           v3) == 0;
}
