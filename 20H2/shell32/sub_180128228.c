/*
 * XREFs of sub_180128228 @ 0x180128228
 * Callers:
 *     sub_1800CBC98 @ 0x1800CBC98 (sub_1800CBC98.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180068758 @ 0x180068758 (sub_180068758.c)
 *     sub_180068960 @ 0x180068960 (sub_180068960.c)
 *     sub_180068AB4 @ 0x180068AB4 (sub_180068AB4.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180128CB4 @ 0x180128CB4 (sub_180128CB4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180128228(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edi
  void *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdi
  int v9; // eax
  void *v10; // rcx
  int v12; // edx
  void *v13; // rcx
  unsigned __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  void **v15; // [rsp+28h] [rbp-38h]
  void *v16; // [rsp+30h] [rbp-30h] BYREF
  char v17; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  void *v19; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  if ( !*(_QWORD *)(a1 + 920) )
    return 0LL;
  if ( !*(_QWORD *)(a1 + 904) )
    return 0LL;
  *(_DWORD *)(*(_QWORD *)a2 + 932LL) = 0;
  if ( !sub_18006AB78(a1) )
    return 0LL;
  v14 = 0LL;
  v19 = 0LL;
  v15 = &v19;
  v16 = 0LL;
  v17 = 1;
  v5 = sub_180068AB4(v4, &v14, &v16);
  if ( v17 )
  {
    v6 = *v15;
    *v15 = v16;
    if ( v6 )
      sub_180068758(v6);
  }
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    if ( v14 )
    {
      while ( 1 )
      {
        v18 = 0LL;
        sub_18001D3AC(&v18);
        v9 = sub_180068960(a1, v8, (__int64)&unk_1805FD528, &v18);
        v7 = v9;
        if ( v9 < 0 )
          break;
        v9 = sub_180128CB4(a2, v8, v18);
        v7 = v9;
        if ( v9 < 0 )
        {
          v12 = 3657;
          goto LABEL_19;
        }
        sub_18001D3AC(&v18);
        if ( ++v8 >= v14 )
          goto LABEL_14;
      }
      v12 = 3655;
LABEL_19:
      sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\listviewhost.cpp", v9);
      sub_18001D3AC(&v18);
      goto LABEL_20;
    }
LABEL_14:
    v10 = v19;
    v19 = 0LL;
    if ( v10 )
      sub_180068758(v10);
    return 0LL;
  }
  v7 = -2147024875;
  if ( v5 != -2147024875 )
  {
    sub_18006CA9C((int)retaddr, 3650, (int)"shell\\shell32\\listviewhost.cpp", v5);
    v7 = v5;
  }
LABEL_20:
  v13 = v19;
  v19 = 0LL;
  if ( v13 )
    sub_180068758(v13);
  return v7;
}
