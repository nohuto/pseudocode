/*
 * XREFs of sub_1800D1960 @ 0x1800D1960
 * Callers:
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C3D20 @ 0x1800C3D20 (sub_1800C3D20.c)
 *     sub_1800CA9F8 @ 0x1800CA9F8 (sub_1800CA9F8.c)
 *     sub_1800D1C40 @ 0x1800D1C40 (sub_1800D1C40.c)
 *     sub_1800D21DC @ 0x1800D21DC (sub_1800D21DC.c)
 *     sub_1800D2330 @ 0x1800D2330 (sub_1800D2330.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D1960(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rbx
  char v7; // al
  int v8; // eax
  unsigned int v9; // edi
  int v11; // r9d
  int v12; // edx
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v2 = sub_1800D2330();
  v5 = v2;
  if ( v2 < 0 )
  {
    sub_18006CA9C((int)retaddr, 553, (int)"shell\\shell32\\propertreehost.cpp", v2);
    return v5;
  }
  if ( sub_1800CA9F8(v4, v3) )
    return 1LL;
  v13 = *(_QWORD *)(a1 + 520);
  sub_1800D21DC(&v14, &v13);
  v6 = v14;
  if ( !v14 )
  {
    v9 = -2147024882;
    v11 = -2147024882;
    v12 = 559;
LABEL_13:
    sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\propertreehost.cpp", v11);
    goto LABEL_6;
  }
  v7 = sub_1800D1C40(a1, *(_QWORD *)(a1 + 520));
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 416) + 48LL))(
         *(_QWORD *)(a1 + 416),
         *(_QWORD *)(a1 + 520),
         32LL,
         v7 != 0 ? 2 : 0,
         v6);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = v8;
    v12 = 562;
    goto LABEL_13;
  }
  v9 = 0;
LABEL_6:
  if ( v6 )
    sub_1800C3D20(v6);
  return v9;
}
