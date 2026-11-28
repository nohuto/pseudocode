/*
 * XREFs of sub_18006D498 @ 0x18006D498
 * Callers:
 *     sub_18006D294 @ 0x18006D294 (sub_18006D294.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006D498(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 880);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v2 + 48LL))(v2, 5LL, a2);
    if ( v3 >= 0 )
      return 0LL;
    v5 = 5234;
  }
  else
  {
    v3 = -2147418113;
    v5 = 5232;
  }
  sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\listviewhost.cpp", v3);
  return (unsigned int)v3;
}
