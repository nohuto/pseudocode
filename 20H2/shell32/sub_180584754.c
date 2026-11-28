/*
 * XREFs of sub_180584754 @ 0x180584754
 * Callers:
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007ED04 @ 0x18007ED04 (sub_18007ED04.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     sub_1800AF6F0 @ 0x1800AF6F0 (sub_1800AF6F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180584754(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v9; // rdi
  _DWORD *v10; // rbx
  int v11; // eax
  unsigned int v12; // esi
  _QWORD *v13; // rcx
  int v14; // eax
  void **v15; // rax
  void **v16; // rbx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v6 = sub_1800AF6F0((_QWORD *)(a1 + 40), a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    if ( a3 )
    {
      v10 = (_DWORD *)(a2 + 16);
      while ( 1 )
      {
        v11 = sub_18007F59C((_QWORD *)a1, v9, &pv);
        v12 = v11;
        if ( v11 < 0 )
          break;
        ++v9;
        v13 = pv;
        *((_QWORD *)pv + 5) = *((_QWORD *)v10 - 2);
        v13[6] = *((_QWORD *)v10 - 1);
        v14 = *v10;
        v10 += 5;
        *((_DWORD *)v13 + 14) = v14;
        if ( v9 >= a3 )
          goto LABEL_7;
      }
      sub_18006CA9C((int)retaddr, 195, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v11);
      return v12;
    }
    else
    {
LABEL_7:
      v15 = sub_18007ED04(a1, &pv);
      v16 = v15;
      if ( (void **)(a1 + 32) != v15 )
      {
        sub_180058D2C((void **)(a1 + 32), *v15);
        *v16 = 0LL;
      }
      if ( pv )
        CoTaskMemFree(pv);
      return 0LL;
    }
  }
  else
  {
    sub_18006CA9C((int)retaddr, 191, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v6);
    return v7;
  }
}
