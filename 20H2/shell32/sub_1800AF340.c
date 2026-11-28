/*
 * XREFs of sub_1800AF340 @ 0x1800AF340
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AF448 @ 0x1800AF448 (sub_1800AF448.c)
 *     sub_1800AFB70 @ 0x1800AFB70 (sub_1800AFB70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B61A0 @ 0x1802B61A0 (sub_1802B61A0.c)
 */

__int64 __fastcall sub_1800AF340(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  int v10; // edx
  int v11; // edx
  int v12; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+34h] [rbp-24h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v12 = 0;
  v13 = 0;
  v4 = sub_1800AFB70(&v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 102, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v4);
    v6 = v12;
  }
  else
  {
    v6 = v13;
    if ( (unsigned int)(v13 - 65537) > 1 )
    {
      v5 = -2147023881;
      sub_1802B61A0(
        retaddr,
        106LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        2147943415LL,
        "WorkspaceData::ReadVersionInfo fails due to %d",
        (unsigned int)&v12);
      goto LABEL_17;
    }
    v12 = v13;
    v5 = 0;
  }
  if ( v5 < 0 )
  {
LABEL_17:
    v10 = 30;
    goto LABEL_19;
  }
  if ( v6 > 65537 )
  {
    v7 = sub_1800AFB70(a1 + 72);
    v5 = v7;
    if ( v7 < 0 )
    {
      v11 = 121;
    }
    else
    {
      v7 = sub_1800AFB70(a1 + 76);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v11 = 122;
    }
    sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v7);
LABEL_9:
    if ( v5 < 0 )
    {
      v10 = 33;
      goto LABEL_19;
    }
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 24) + 8LL))(a1 + 24, a2);
  v5 = v8;
  if ( v8 < 0 )
    sub_18006CA9C((int)retaddr, 115, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v8);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v10 = 35;
  }
  else
  {
    v5 = sub_1800AF448(a1, a2);
    if ( v5 >= 0 )
      return 0LL;
    v10 = 36;
  }
LABEL_19:
  sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v5);
  return (unsigned int)v5;
}
