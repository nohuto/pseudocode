/*
 * XREFs of sub_1800AF600 @ 0x1800AF600
 * Callers:
 *     sub_1800AF270 @ 0x1800AF270 (sub_1800AF270.c)
 * Callees:
 *     sub_1800419DC @ 0x1800419DC (sub_1800419DC.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180081310 @ 0x180081310 (sub_180081310.c)
 *     sub_1800AF6F0 @ 0x1800AF6F0 (sub_1800AF6F0.c)
 *     sub_1800AFB14 @ 0x1800AFB14 (sub_1800AFB14.c)
 *     sub_1800AFB70 @ 0x1800AFB70 (sub_1800AFB70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800AF600(__int64 a1, __int64 a2)
{
  int v4; // edi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdx
  int v7; // esi
  LPVOID v8; // rcx
  int v10; // edx
  int v11; // edx
  __int64 *v12; // rax
  __int64 v13; // rdx
  void *v14; // rcx
  void *v15; // rcx
  unsigned __int64 v16; // rdi
  int v17; // eax
  void *v18; // rcx
  unsigned __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  v4 = sub_1800AFB14(&v19);
  if ( v4 < 0 )
  {
    v10 = 1052;
LABEL_13:
    sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v4);
    return (unsigned int)v4;
  }
  if ( v19 > 0x10 )
    return 2147942487LL;
  v4 = sub_1800AF6F0(a1 + 40);
  if ( v4 < 0 )
  {
    v10 = 1054;
    goto LABEL_13;
  }
  v5 = 0LL;
  v6 = v19;
  if ( v19 )
  {
    while ( 1 )
    {
      v7 = sub_1800419DC((_QWORD *)(a1 + 40), v5, &lpMem);
      if ( v7 < 0 )
        break;
      v8 = lpMem;
      *((_QWORD *)lpMem + 2) = *(_QWORD *)(a1 + 16);
      v7 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v8 + 8LL))(v8, a2);
      if ( v7 < 0 )
      {
        v11 = 1062;
        goto LABEL_17;
      }
      ++v5;
      v6 = v19;
      if ( v5 >= v19 )
        goto LABEL_8;
    }
    v11 = 1058;
LABEL_17:
    sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v7);
    return (unsigned int)v7;
  }
LABEL_8:
  if ( *(int *)(a1 + 104) < 65538 || !*(_QWORD *)(a1 + 24) )
    return 0LL;
  v12 = sub_180081310(&lpMem, v6);
  v13 = *v12;
  *v12 = 0LL;
  v14 = *(void **)(a1 + 72);
  *(_QWORD *)(a1 + 72) = v13;
  if ( v14 )
    sub_1800687A0(v14);
  v15 = lpMem;
  lpMem = 0LL;
  if ( v15 )
    sub_1800687A0(v15);
  if ( *(_QWORD *)(a1 + 72) )
  {
    v16 = 0LL;
    if ( v19 )
    {
      while ( 1 )
      {
        v17 = sub_1800AFB70(&lpMem);
        v7 = v17;
        if ( v17 < 0 )
          break;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * v16++) = (_DWORD)lpMem;
        if ( v16 >= v19 )
          return 0LL;
      }
      sub_18006CA9C((int)retaddr, 1077, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v17);
      v18 = *(void **)(a1 + 72);
      *(_QWORD *)(a1 + 72) = 0LL;
      if ( v18 )
        sub_1800687A0(v18);
      return (unsigned int)v7;
    }
    return 0LL;
  }
  sub_18006CA9C((int)retaddr, 1069, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", -2147024882);
  return 2147942414LL;
}
