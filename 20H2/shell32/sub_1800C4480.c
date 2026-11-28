/*
 * XREFs of sub_1800C4480 @ 0x1800C4480
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C4480(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v8; // edx
  _BYTE v9[8]; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 16, 8LL, v9);
  v5 = v4;
  if ( v4 < 0 )
    sub_18006CA9C((int)retaddr, 60, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v4);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v8 = 18;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 32, 4LL, v9);
    v5 = v6;
    if ( v6 < 0 )
      sub_18006CA9C(
        (int)retaddr,
        60,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v6);
    else
      v5 = 0;
    if ( v5 >= 0 )
      return 0LL;
    v8 = 19;
  }
  sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp", v5);
  return (unsigned int)v5;
}
