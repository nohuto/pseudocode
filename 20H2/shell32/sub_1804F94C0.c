/*
 * XREFs of sub_1804F94C0 @ 0x1804F94C0
 * Callers:
 *     sub_1804250E0 @ 0x1804250E0 (sub_1804250E0.c)
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F0630 @ 0x1804F0630 (sub_1804F0630.c)
 *     sub_1804F16E0 @ 0x1804F16E0 (sub_1804F16E0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_44 @ 0x1804F6F18 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_44.c)
 *     sub_1804F79F8 @ 0x1804F79F8 (sub_1804F79F8.c)
 *     sub_1804F809C @ 0x1804F809C (sub_1804F809C.c)
 *     sub_1804F9000 @ 0x1804F9000 (sub_1804F9000.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F94C0(__int64 *a1)
{
  __int64 result; // rax
  int v3; // eax
  __int64 v4; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF

  result = sub_1804F9000((__int64)a1, 0LL, (void **)&v4);
  if ( (int)result >= 0 )
  {
    sub_1804F0630((__int64)v5, (__int64)"RemoveLibraryLocation");
    v5[0] = off_1805CE948;
    sub_1804F809C((__int64)v5, 2);
    v3 = sub_1804F79F8(a1, v4);
    sub_1804F16E0((__int64)v5, v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    return std::stringbuf::~stringbuf(v5);
  }
  return result;
}
