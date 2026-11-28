/*
 * XREFs of sub_18041DF3C @ 0x18041DF3C
 * Callers:
 *     sub_18001BD04 @ 0x18001BD04 (sub_18001BD04.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18041E110 @ 0x18041E110 (sub_18041E110.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041DF3C(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _BYTE v6[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = -2147467259;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v4 = sub_18041E110(a1, a2, v6);
    if ( v4 >= 0 )
    {
      if ( !v6[0] )
        v4 = -2147467259;
      if ( v4 >= 0 )
      {
        v7 = 0LL;
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 48) + 32LL))(
               *(_QWORD *)(a1 + 48),
               96LL,
               &stru_1805F4710,
               &v7);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64))(*(_QWORD *)v7 + 40LL))(v7, &key, a2);
        sub_1800E2310(&v7);
      }
    }
  }
  return (unsigned int)v4;
}
