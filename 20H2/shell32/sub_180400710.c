/*
 * XREFs of sub_180400710 @ 0x180400710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803FFEDC @ 0x1803FFEDC (sub_1803FFEDC.c)
 *     sub_1804020BC @ 0x1804020BC (sub_1804020BC.c)
 */

__int64 __fastcall sub_180400710(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // rcx
  int v9; // eax
  int v10; // r9d
  int v11; // edx
  _BYTE v13[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-58h] BYREF
  int v15; // [rsp+58h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  *a4 = 0LL;
  if ( !a2 )
  {
    sub_1804020BC(v13, "CreateObjectHandler");
    v8 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 24);
    if ( v8 )
      goto LABEL_7;
    sub_1800444F8((__int64 *)(a1 + 24));
    v9 = sub_1803FFEDC((__int64 *)(a1 + 24));
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = v9;
      v11 = 195;
      goto LABEL_11;
    }
    v8 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 24);
    if ( v8 )
    {
LABEL_7:
      v7 = (**v8)(v8, a3, a4);
    }
    else
    {
      *a4 = 0LL;
      v7 = 0;
    }
    if ( v7 >= 0 )
    {
      if ( v15 )
        sub_1800496AC((__int64)v14);
      v7 = 0;
      goto LABEL_16;
    }
    v10 = v7;
    v11 = 197;
LABEL_11:
    sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\createobjecttask.cpp", v10);
    if ( v15 )
      sub_1800496AC((__int64)v14);
LABEL_16:
    sub_180084290((__int64)v13);
    return (unsigned int)v7;
  }
  v7 = -2147221232;
  sub_18006CA9C((int)retaddr, 189, (int)"shell\\shell32\\createobjecttask.cpp", -2147221232);
  return (unsigned int)v7;
}
