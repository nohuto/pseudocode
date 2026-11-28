/*
 * XREFs of sub_18008377C @ 0x18008377C
 * Callers:
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18008377C(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // rbx
  __int64 *i; // rsi
  int v7; // eax
  unsigned int v8; // ebp
  __int64 v9; // xmm0_8
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 == a1[6] )
  {
    v5 = 0LL;
    if ( a3 )
    {
      for ( i = (__int64 *)(a2 + 8); ; i = (__int64 *)((char *)i + 20) )
      {
        v11 = 0LL;
        v7 = sub_18007F59C(a1, v5, &v11);
        v8 = v7;
        if ( v7 < 0 )
          break;
        v9 = *i;
        ++v5;
        *(_QWORD *)(v11 + 48) = v9;
        if ( v5 >= a3 )
          return 0LL;
      }
      sub_18006CA9C((int)retaddr, 723, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v7);
      return v8;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    sub_18006CA9C((int)retaddr, 719, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", -2147024809);
    return 2147942487LL;
  }
}
