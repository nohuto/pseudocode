/*
 * XREFs of sub_1800AFB70 @ 0x1800AFB70
 * Callers:
 *     sub_1800AEF10 @ 0x1800AEF10 (sub_1800AEF10.c)
 *     sub_1800AF1E0 @ 0x1800AF1E0 (sub_1800AF1E0.c)
 *     sub_1800AF270 @ 0x1800AF270 (sub_1800AF270.c)
 *     sub_1800AF340 @ 0x1800AF340 (sub_1800AF340.c)
 *     sub_1800AF600 @ 0x1800AF600 (sub_1800AF600.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AFB70(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[8]; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, a1, 4LL, v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 60, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v2);
  return v3;
}
