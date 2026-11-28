/*
 * XREFs of sub_1804C6938 @ 0x1804C6938
 * Callers:
 *     sub_1804C3244 @ 0x1804C3244 (sub_1804C3244.c)
 * Callees:
 *     sub_1800B8BD0 @ 0x1800B8BD0 (sub_1800B8BD0.c)
 *     sub_1800CE6D8 @ 0x1800CE6D8 (sub_1800CE6D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1804C49AC @ 0x1804C49AC (sub_1804C49AC.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1804C6938(__int64 a1)
{
  char v1; // di
  void *v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v1 = 1;
  sub_1800CE6D8((HANDLE *)(a1 + 160), &v3);
  if ( !v3 )
    sub_1801E13B8((int)retaddr, 1802, (int)"shell\\shell32\\unicpp\\newmenu.cpp", -2147023436);
  v4 = 0LL;
  if ( v3 && (int)sub_1804C49AC(&v4) >= 0 && v4 == 0x6000000000008LL )
    v1 = 0;
  if ( v3 )
    sub_1800B8BD0(v3);
  return v1;
}
