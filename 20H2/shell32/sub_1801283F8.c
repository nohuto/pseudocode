/*
 * XREFs of sub_1801283F8 @ 0x1801283F8
 * Callers:
 *     sub_1800C5D70 @ 0x1800C5D70 (sub_1800C5D70.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180068758 @ 0x180068758 (sub_180068758.c)
 *     sub_180068960 @ 0x180068960 (sub_180068960.c)
 *     sub_180068AB4 @ 0x180068AB4 (sub_180068AB4.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180129124 @ 0x180129124 (sub_180129124.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801283F8(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rcx
  int v6; // esi
  void *v7; // rcx
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rcx
  int v13; // edx
  void *v14; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  void **v16; // [rsp+28h] [rbp-38h]
  void *v17; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  void *v20; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  if ( *(_QWORD *)(a1 + 920) && *(_QWORD *)(a1 + 904) )
  {
    v2 = ((__int64 (*)(void))sub_180129124)();
    v3 = v2;
    if ( v2 < 0 )
    {
      sub_18006CA9C((int)retaddr, 3641, (int)"shell\\shell32\\listviewhost.cpp", v2);
      return v3;
    }
    if ( sub_18006AB78(a1) )
    {
      v15 = 0LL;
      v20 = 0LL;
      v16 = &v20;
      v17 = 0LL;
      v18 = 1;
      v6 = sub_180068AB4(v5, &v15, &v17);
      if ( v18 )
      {
        v7 = *v16;
        *v16 = v17;
        if ( v7 )
          sub_180068758(v7);
      }
      if ( v6 < 0 )
      {
        v3 = -2147024875;
        if ( v6 != -2147024875 )
        {
          sub_18006CA9C((int)retaddr, 3650, (int)"shell\\shell32\\listviewhost.cpp", v6);
          v3 = v6;
        }
LABEL_23:
        v14 = v20;
        v20 = 0LL;
        if ( v14 )
          sub_180068758(v14);
        return v3;
      }
      v8 = 0LL;
      if ( v15 )
      {
        while ( 1 )
        {
          v19 = 0LL;
          sub_18001D3AC(&v19);
          v9 = sub_180068960(a1, v8, (__int64)&unk_1805FD528, &v19);
          v3 = v9;
          if ( v9 < 0 )
            break;
          v9 = sub_180129124(v11, v10, v19);
          v3 = v9;
          if ( v9 < 0 )
          {
            v13 = 3657;
            goto LABEL_22;
          }
          sub_18001D3AC(&v19);
          if ( ++v8 >= v15 )
            goto LABEL_17;
        }
        v13 = 3655;
LABEL_22:
        sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\listviewhost.cpp", v9);
        sub_18001D3AC(&v19);
        goto LABEL_23;
      }
LABEL_17:
      v12 = v20;
      v20 = 0LL;
      if ( v12 )
        sub_180068758(v12);
    }
  }
  return 0LL;
}
