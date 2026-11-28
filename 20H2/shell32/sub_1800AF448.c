/*
 * XREFs of sub_1800AF448 @ 0x1800AF448
 * Callers:
 *     sub_1800AF340 @ 0x1800AF340 (sub_1800AF340.c)
 * Callees:
 *     sub_1800419DC @ 0x1800419DC (sub_1800419DC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AF528 @ 0x1800AF528 (sub_1800AF528.c)
 *     sub_1800AFB14 @ 0x1800AFB14 (sub_1800AFB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AF448(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rcx
  int v9; // edx
  int v10; // edx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v4 = sub_1800AFB14(&v12);
  if ( v4 < 0 )
  {
    v9 = 129;
LABEL_11:
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v4);
    return (unsigned int)v4;
  }
  if ( v12 > 0x1000 )
    return 2147942487LL;
  v4 = sub_1800AF528(a1 + 80);
  if ( v4 < 0 )
  {
    v9 = 131;
    goto LABEL_11;
  }
  v5 = 0LL;
  if ( !v12 )
    return 0LL;
  while ( 1 )
  {
    v6 = sub_1800419DC((_QWORD *)(a1 + 80), v5, &v11);
    if ( v6 < 0 )
      break;
    v7 = v11;
    *(_QWORD *)(v11 + 48) = *(_QWORD *)(a1 + 16);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, a2);
    if ( v6 < 0 )
    {
      v10 = 139;
      goto LABEL_15;
    }
    if ( ++v5 >= v12 )
      return 0LL;
  }
  v10 = 135;
LABEL_15:
  sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v6);
  return (unsigned int)v6;
}
