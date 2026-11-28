/*
 * XREFs of sub_18001327C @ 0x18001327C
 * Callers:
 *     sub_1800131EC @ 0x1800131EC (sub_1800131EC.c)
 * Callees:
 *     sub_180007538 @ 0x180007538 (sub_180007538.c)
 *     sub_180013604 @ 0x180013604 (sub_180013604.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B9C24 @ 0x1800B9C24 (sub_1800B9C24.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001327C(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rbp
  char *v7; // rbx
  int v8; // eax
  unsigned int v9; // esi
  void *v11; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 100;
  v6 = *(_QWORD *)(a2 + 88);
  if ( !v6 || *(_DWORD *)(a2 + 40) <= *(_DWORD *)(a1 + 40) && *(_DWORD *)(a2 + 44) <= *(_DWORD *)(a1 + 44) )
    return 0LL;
  sub_1800B9C24(&v11, *(_QWORD *)(a2 + 88));
  v7 = (char *)v11;
  if ( v11 )
  {
    v8 = sub_180013604(a2, v11, v6);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( !sub_180007538(a1, (__int64)v7, v6) )
        *a3 = 0;
      `eh vector destructor iterator'(v7, 0x38uLL, *((_QWORD *)v7 - 1), sub_18007E290);
      sub_1801119A4(v7 - 8, 56LL * *((_QWORD *)v7 - 1) + 8);
      return 0LL;
    }
    sub_18006CA9C(retaddr, 193LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v8);
    `eh vector destructor iterator'(v7, 0x38uLL, *((_QWORD *)v7 - 1), sub_18007E290);
    sub_1801119A4(v7 - 8, 56LL * *((_QWORD *)v7 - 1) + 8);
  }
  else
  {
    v9 = -2147024882;
    sub_18006CA9C(retaddr, 192LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", 2147942414LL);
  }
  return v9;
}
