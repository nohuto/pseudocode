/*
 * XREFs of sub_18007EEA4 @ 0x18007EEA4
 * Callers:
 *     sub_180079C30 @ 0x180079C30 (sub_180079C30.c)
 *     sub_18007ED04 @ 0x18007ED04 (sub_18007ED04.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800811DC @ 0x1800811DC (sub_1800811DC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DBAC @ 0x18011DBAC (sub_18011DBAC.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall sub_18007EEA4(void **a1, _QWORD *a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  void **v6; // r15
  int v7; // eax
  __int16 *v8; // r9
  signed int v9; // ecx
  __int64 v10; // rdx
  _WORD *i; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  _WORD *v14; // rdx
  __int64 v15; // r8
  __int16 v16; // ax
  _WORD *v17; // rax
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 (__fastcall **v21)(); // [rsp+38h] [rbp-38h] BYREF
  __int128 v22; // [rsp+48h] [rbp-28h]
  int v23; // [rsp+58h] [rbp-18h]
  void *v24; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = 13LL * a2[1];
  sub_18011DBAC(a1, 0LL, v4);
  if ( !*a1 || !a2[1] )
    return a1;
  v5 = 0LL;
  v6 = a1;
  while ( 1 )
  {
    if ( v5 && (int)sub_18007B840(*a1, v4, (__int64)L"|") < 0 )
    {
      sub_180058D2C(a1, 0LL);
      return a1;
    }
    if ( v5 >= a2[1] )
    {
      sub_18006CA9C((int)retaddr, 82, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
      sub_18006CA9C((int)retaddr, 23, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
      v7 = -2147024809;
    }
    else
    {
      v6 = *(void ***)(*a2 + 8 * v5);
      v7 = 0;
    }
    if ( v7 >= 0 )
      break;
LABEL_27:
    if ( ++v5 >= a2[1] )
      return a1;
  }
  v22 = *((_OWORD *)v6 + 1);
  v23 = *((_DWORD *)v6 + 8);
  v21 = off_1805B1440;
  v24 = v6[5];
  sub_1800811DC(&v21, &pv);
  v8 = (__int16 *)pv;
  if ( pv )
  {
    v9 = 0;
    if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
      goto LABEL_34;
    v10 = v4;
    for ( i = *a1; v10; --v10 )
    {
      if ( !*i )
        break;
      ++i;
    }
    v9 = v10 == 0 ? 0x80070057 : 0;
    if ( v10 )
      v12 = v4 - v10;
    else
LABEL_34:
      v12 = 0LL;
    if ( v9 >= 0 )
    {
      v13 = v4 - v12;
      v14 = (char *)*a1 + 2 * v12;
      if ( v4 != v12 )
      {
        v15 = 2147483646LL;
        do
        {
          if ( !v15 )
            break;
          v16 = *v8;
          if ( !*v8 )
            break;
          ++v8;
          *v14++ = v16;
          --v15;
          --v13;
        }
        while ( v13 );
      }
      v17 = v14 - 1;
      if ( v13 )
        v17 = v14;
      *v17 = 0;
      if ( v13 )
      {
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_27;
      }
    }
  }
  sub_180058D2C(a1, 0LL);
  if ( pv )
    CoTaskMemFree(pv);
  return a1;
}
