/*
 * XREFs of sub_180376CE0 @ 0x180376CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_18036A83C @ 0x18036A83C (sub_18036A83C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180376CE0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, const IID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // r9
  __int64 (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h]

  v13 = 0LL;
  sub_18001D3AC((__int64 *)&v13);
  v5 = sub_18036A83C(v3, a2, v4, &v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 326;
LABEL_5:
    sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\propsht.h", v5);
    goto LABEL_12;
  }
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v13)[5])(v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 327;
    goto LABEL_5;
  }
  v14 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  v9 = **v13;
  sub_18001D3AC(&v14);
  v10 = v9(v8, &stru_1805F3690, &v14);
  v6 = v10;
  if ( v10 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, a2, 1LL) >= 0 )
      v6 = 0;
    else
      v6 = sub_1801BB418((int)retaddr, 331, (int)"shell\\shell32\\propsht.h", v11);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 329, (int)"shell\\shell32\\propsht.h", v10);
  }
  sub_18001D3AC(&v14);
LABEL_12:
  sub_18001D3AC((__int64 *)&v13);
  return v6;
}
