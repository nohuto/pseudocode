/*
 * XREFs of sub_1800815AC @ 0x1800815AC
 * Callers:
 *     sub_180079C30 @ 0x180079C30 (sub_180079C30.c)
 * Callees:
 *     sub_18001FF1C @ 0x18001FF1C (sub_18001FF1C.c)
 *     sub_180066004 @ 0x180066004 (sub_180066004.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007FAF4 @ 0x18007FAF4 (sub_18007FAF4.c)
 *     sub_180081638 @ 0x180081638 (sub_180081638.c)
 *     sub_18008165C @ 0x18008165C (sub_18008165C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800815AC(void **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v5; // rcx
  _OWORD v6[3]; // [rsp+20h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v6[0] = 0LL;
  memset((char *)&v6[1] + 8, 0, 24);
  v1 = sub_18007FAF4(a1, v6);
  v2 = v1;
  if ( v1 < 0 )
  {
    sub_18006CA9C((int)retaddr, 109, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v1);
  }
  else
  {
    if ( (unsigned __int8)sub_180081638() )
    {
      sub_18008165C(v3, sub_180583EA0);
      sub_18001FF1C(v5, (__int64)v6);
    }
    v2 = 0;
  }
  sub_180066004((__int64)v6);
  return v2;
}
