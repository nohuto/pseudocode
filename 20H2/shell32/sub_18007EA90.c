/*
 * XREFs of sub_18007EA90 @ 0x18007EA90
 * Callers:
 *     sub_1800164F0 @ 0x1800164F0 (sub_1800164F0.c)
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_18007E47C @ 0x18007E47C (sub_18007E47C.c)
 *     sub_18007E8E0 @ 0x18007E8E0 (sub_18007E8E0.c)
 *     sub_1800C12B0 @ 0x1800C12B0 (sub_1800C12B0.c)
 *     sub_1805844B8 @ 0x1805844B8 (sub_1805844B8.c)
 *     sub_180584880 @ 0x180584880 (sub_180584880.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18007EA90(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  unsigned __int64 v5; // rsi
  int v6; // eax
  unsigned int v7; // ebp
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( a1[8] )
  {
    v2 = a1[10];
    goto LABEL_5;
  }
  v5 = 0LL;
  if ( !a1[6] )
  {
LABEL_5:
    *a2 = v2;
    return 0LL;
  }
  while ( 1 )
  {
    v9 = 0LL;
    v6 = sub_18007F59C(a1, v5, &v9);
    v7 = v6;
    if ( v6 < 0 )
      break;
    ++v5;
    v2 += *(_QWORD *)(v9 + 88);
    if ( v5 >= a1[6] )
      goto LABEL_5;
  }
  sub_18006CA9C((int)retaddr, 324, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v6);
  return v7;
}
