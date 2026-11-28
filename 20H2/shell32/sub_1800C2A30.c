/*
 * XREFs of sub_1800C2A30 @ 0x1800C2A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047F2C @ 0x180047F2C (sub_180047F2C.c)
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AF1AC @ 0x1800AF1AC (sub_1800AF1AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C2A30(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdx
  int v6; // r8d
  int v7; // r9d
  unsigned int v8; // ebx
  int v10; // edx
  _QWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+48h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v11[1] = a1;
  v11[0] = off_18059C5E0;
  sub_180048904((__int64)v12, (__int64)v11, 0LL, 1);
  *(_BYTE *)(a1 + 120) = 0;
  sub_1800AF1AC(a1 + 80);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 8LL))(a1 + 16, a2);
  v8 = v4;
  if ( v4 < 0 )
  {
    v10 = 17;
  }
  else
  {
    v4 = sub_180047F2C(a1, v5, v6, v7);
    v8 = v4;
    if ( v4 >= 0 )
    {
      v8 = 0;
      goto LABEL_4;
    }
    v10 = 19;
  }
  sub_18006CA9C(
    (int)retaddr,
    v10,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    v4);
LABEL_4:
  if ( v13 )
    sub_1800496AC((__int64)v12);
  return v8;
}
