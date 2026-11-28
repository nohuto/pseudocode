/*
 * XREFs of sub_180401650 @ 0x180401650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040014C @ 0x18040014C (sub_18040014C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_31 @ 0x18040048C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_31.c)
 *     sub_180401348 @ 0x180401348 (sub_180401348.c)
 *     sub_18040154C @ 0x18040154C (sub_18040154C.c)
 */

__int64 __fastcall sub_180401650(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[40]; // [rsp+20h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  sub_18040014C((__int64)v7, (__int64)"TaskServerDelegateStop");
  v7[0] = off_1805C5220;
  sub_180401348((__int64)v7);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    sub_1800444F8((__int64 *)(a1 + 16));
    sub_18040154C((__int64)v7);
    v5 = 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 115, (int)"shell\\shell32\\createobjecttask.cpp", v4);
  }
  std::stringbuf::~stringbuf(v7);
  return v5;
}
