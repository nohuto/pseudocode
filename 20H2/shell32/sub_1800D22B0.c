/*
 * XREFs of sub_1800D22B0 @ 0x1800D22B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800D2330 @ 0x1800D2330 (sub_1800D2330.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D22B0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = sub_1800D2330(a1 - 352);
  v5 = v4;
  if ( v4 >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(**(_QWORD **)(a1 + 168) + 56LL))(
             *(_QWORD *)(a1 + 168),
             a2,
             0x10000000LL,
             v7);
  sub_18006CA9C((int)retaddr, 1459, (int)"shell\\shell32\\propertreehost.cpp", v4);
  return v5;
}
