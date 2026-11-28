/*
 * XREFs of sub_1805844B8 @ 0x1805844B8
 * Callers:
 *     sub_180081AFC @ 0x180081AFC (sub_180081AFC.c)
 * Callees:
 *     sub_180024FE4 @ 0x180024FE4 (sub_180024FE4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007DD88 @ 0x18007DD88 (sub_18007DD88.c)
 *     sub_18007E01C @ 0x18007E01C (sub_18007E01C.c)
 *     sub_18007EA90 @ 0x18007EA90 (sub_18007EA90.c)
 *     sub_18007F31C @ 0x18007F31C (sub_18007F31C.c)
 *     sub_180093CA0 @ 0x180093CA0 (sub_180093CA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805844B8(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  char *v5; // rbx
  unsigned int v6; // esi
  int v7; // r9d
  int v8; // edx
  int v9; // eax
  unsigned __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  void *v11; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  v2 = sub_18007EA90(a1, &v10);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_18006CA9C((int)retaddr, 662, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v2);
    return v3;
  }
  sub_180093CA0(&v11, v10);
  v5 = (char *)v11;
  if ( v11 )
  {
    v9 = sub_18007F31C((__int64)a1, (__int64)v11, v10);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v9 = sub_180024FE4((__int64)a1);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v9 = sub_18007E01C((__int64)a1, (__int64)v5, v10, 0);
        v6 = v9;
        if ( v9 >= 0 )
        {
          v9 = sub_18007DD88((__int64)a1, 0LL);
          v6 = v9;
          if ( v9 >= 0 )
          {
            v6 = 0;
            goto LABEL_16;
          }
          v8 = 668;
        }
        else
        {
          v8 = 667;
        }
      }
      else
      {
        v8 = 666;
      }
    }
    else
    {
      v8 = 665;
    }
    v7 = v9;
  }
  else
  {
    v6 = -2147024882;
    v7 = -2147024882;
    v8 = 664;
  }
  sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v7);
LABEL_16:
  if ( v5 )
  {
    `eh vector destructor iterator'(v5, 32LL, *((_QWORD *)v5 - 1), (void (*)(void *))sub_1800AD7A0);
    sub_1801119A4(v5 - 8);
  }
  return v6;
}
