/*
 * XREFs of sub_18007E01C @ 0x18007E01C
 * Callers:
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_1800823B0 @ 0x1800823B0 (sub_1800823B0.c)
 *     sub_1805844B8 @ 0x1805844B8 (sub_1805844B8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007E0F4 @ 0x18007E0F4 (sub_18007E0F4.c)
 *     sub_180093CA0 @ 0x180093CA0 (sub_180093CA0.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007E01C(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 *v8; // rax
  __int64 v9; // r8
  char *v10; // rcx
  char *v11; // rcx
  __int64 v12; // rdi
  __int64 i; // rbx
  int v14; // eax
  unsigned int v15; // ebp
  char *v17; // rbx
  char *v18; // rbx
  void *v19; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v8 = (__int64 *)sub_180093CA0(&v19, a3);
  v9 = *v8;
  *v8 = 0LL;
  v10 = *(char **)(a1 + 64);
  *(_QWORD *)(a1 + 64) = v9;
  if ( v10 )
  {
    v17 = v10 - 8;
    `eh vector destructor iterator'(v10, 0x20uLL, *((_QWORD *)v10 - 1), sub_1800AD7A0);
    sub_1801119A4(v17, 32LL * *(_QWORD *)v17 + 8);
  }
  v11 = (char *)v19;
  v19 = 0LL;
  if ( v11 )
  {
    v18 = v11 - 8;
    `eh vector destructor iterator'(v11, 0x20uLL, *((_QWORD *)v11 - 1), sub_1800AD7A0);
    sub_1801119A4(v18, 32LL * *(_QWORD *)v18 + 8);
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    *(_QWORD *)(a1 + 80) = a3;
    *(_DWORD *)(a1 + 88) = a4;
    v12 = 0LL;
    if ( a3 )
    {
      for ( i = 0LL; ; i += 32LL )
      {
        v14 = sub_18007E0F4(i + *(_QWORD *)(a1 + 64), i + a2);
        v15 = v14;
        if ( v14 < 0 )
          break;
        if ( ++v12 >= a3 )
          return 0LL;
      }
      sub_18006CA9C((int)retaddr, 403, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v14);
      return v15;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    sub_18006CA9C((int)retaddr, 398, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", -2147024882);
    return 2147942414LL;
  }
}
