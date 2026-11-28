/*
 * XREFs of sub_180081ED0 @ 0x180081ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047F2C @ 0x180047F2C (sub_180047F2C.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180049700 @ 0x180049700 (sub_180049700.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007ED04 @ 0x18007ED04 (sub_18007ED04.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180081ED0(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  int v8; // ebx
  char **v9; // r14
  void *v10; // rcx
  char *v11; // rsi
  void **v12; // rax
  __int64 v13; // rdx
  int v14; // r8d
  int v15; // r9d
  int v17; // edx
  int v18; // r9d
  void *v19; // [rsp+30h] [rbp-39h] BYREF
  __int64 v20; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v22[2]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v23[3]; // [rsp+58h] [rbp-11h] BYREF
  int v24; // [rsp+70h] [rbp+7h]
  __int64 v25; // [rsp+78h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v22[1] = a1;
  v23[0] = 0LL;
  v22[0] = off_18058B818;
  v23[2] = 0LL;
  v23[1] = v22;
  v24 = 0;
  v25 = 0LL;
  sub_180049498((__int64)v23);
  LOBYTE(v4) = 1;
  v7 = sub_180049700((_QWORD *)a1, v4, v5, v6, 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v17 = 34;
LABEL_35:
    v18 = v7;
    goto LABEL_36;
  }
  sub_18004D410(&v19, 0LL, 0xFA00uLL);
  v9 = (char **)(a1 + 128);
  if ( (void **)(a1 + 128) == &v19 )
  {
    v10 = v19;
  }
  else
  {
    sub_180058D2C((void **)(a1 + 128), v19);
    v10 = 0LL;
  }
  if ( v10 )
    CoTaskMemFree(v10);
  v11 = *v9;
  if ( !*v9 )
  {
LABEL_14:
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, char *))(a1 + 16))(a1 + 16, a2, v11);
    v8 = v7;
    if ( v7 < 0 )
    {
      v17 = 56;
    }
    else
    {
      if ( !a2 && v11 )
        OutputDebugStringW((LPCWSTR)v11);
      if ( *(_BYTE *)(a1 + 122) )
        sub_180058D2C((void **)(a1 + 128), 0LL);
      v7 = sub_180047F2C(a1, v13, v14, v15);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v8 = 0;
        goto LABEL_20;
      }
      v17 = 71;
    }
    goto LABEL_35;
  }
  if ( !*(_BYTE *)(a1 + 120) )
  {
    v8 = sub_180056860(*v9, 64000LL, (const char *)L"Current Desktop: <none>\r\n");
    if ( v8 == -2147024774 )
      v8 = 0;
    if ( v8 < 0 )
    {
      v18 = v8;
      v17 = 52;
      goto LABEL_36;
    }
    goto LABEL_14;
  }
  v7 = sub_18007F9D8(a1 + 16, *(_QWORD *)(a1 + 112), &v20);
  v8 = v7;
  if ( v7 < 0 )
  {
    v17 = 45;
    goto LABEL_35;
  }
  v12 = sub_18007ED04(v20, &pv);
  v8 = sub_180056860(v11, 64000LL, (const char *)L"Current Desktop: %s\r\n", *v12);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v8 == -2147024774 )
    v8 = 0;
  if ( v8 >= 0 )
    goto LABEL_14;
  v18 = v8;
  v17 = 47;
LABEL_36:
  sub_18006CA9C(
    (int)retaddr,
    v17,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    v18);
LABEL_20:
  if ( v24 )
    sub_1800496AC((__int64)v23);
  return (unsigned int)v8;
}
