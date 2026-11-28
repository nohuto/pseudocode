/*
 * XREFs of sub_1800AEF10 @ 0x1800AEF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 *     sub_1800AFB70 @ 0x1800AFB70 (sub_1800AFB70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B61A0 @ 0x1802B61A0 (sub_1802B61A0.c)
 */

__int64 __fastcall sub_1800AEF10(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v8; // edx
  int v9; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *(_BYTE *)(a1 + 32) = 0;
  v4 = sub_1800AFB70(&v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 172, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v4);
  }
  else
  {
    if ( v9 != 65539 )
    {
      v5 = -2147023881;
      sub_1802B61A0(
        retaddr,
        175LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        2147943415LL,
        "DesktopDictionary::ReadVersionInfo fails due to %d",
        (unsigned int)&v9);
      goto LABEL_12;
    }
    v5 = 0;
  }
  if ( v5 < 0 )
  {
LABEL_12:
    v8 = 32;
    goto LABEL_14;
  }
  *(_BYTE *)(a1 + 32) = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 8LL))(a1 + 16, a2);
  v5 = v6;
  if ( v6 < 0 )
    sub_18006CA9C((int)retaddr, 182, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v6);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v8 = 34;
  }
  else
  {
    v5 = sub_1800AEFD0(a1, a2);
    if ( v5 >= 0 )
    {
      *(_BYTE *)(a1 + 32) = 0;
      return 0LL;
    }
    v8 = 35;
  }
LABEL_14:
  sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v5);
  return (unsigned int)v5;
}
