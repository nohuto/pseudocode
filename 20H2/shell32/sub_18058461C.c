/*
 * XREFs of sub_18058461C @ 0x18058461C
 * Callers:
 *     sub_180079C30 @ 0x180079C30 (sub_180079C30.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_180584B5C @ 0x180584B5C (sub_180584B5C.c)
 * Callees:
 *     sub_180013578 @ 0x180013578 (sub_180013578.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007EB2C @ 0x18007EB2C (sub_18007EB2C.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18058461C(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  int v6; // ebx
  int v7; // edx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbx
  _DWORD *v11; // rsi
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v15 = 0LL;
  v6 = sub_18007EB2C((__int64)a1, 0LL, 0LL, &v15, 0LL, 0LL);
  if ( v6 < 0 )
  {
    v7 = 842;
LABEL_3:
    sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v6);
    return (unsigned int)v6;
  }
  if ( v15 != a3 )
  {
    v6 = -2147024809;
    v7 = 843;
    goto LABEL_3;
  }
  v9 = 0LL;
  v10 = 0LL;
  if ( !a1[6] )
    return 0LL;
  v11 = (_DWORD *)(a2 + 16);
  while ( 1 )
  {
    v15 = 0LL;
    v12 = sub_18007F59C(a1, v10, &v15);
    v13 = v12;
    if ( v12 < 0 )
      break;
    if ( !sub_180013578(v15) )
    {
      if ( v9 >= a3 )
      {
        v6 = -2147483637;
        v7 = 851;
        goto LABEL_3;
      }
      ++v9;
      *((_QWORD *)v11 - 2) = *(_QWORD *)(v14 + 40);
      *((_QWORD *)v11 - 1) = *(_QWORD *)(v14 + 48);
      *v11 = *(_DWORD *)(v14 + 56);
      v11 += 5;
    }
    if ( ++v10 >= a1[6] )
      return 0LL;
  }
  sub_18006CA9C((int)retaddr, 848, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v12);
  return v13;
}
