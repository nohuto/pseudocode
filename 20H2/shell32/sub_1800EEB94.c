/*
 * XREFs of sub_1800EEB94 @ 0x1800EEB94
 * Callers:
 *     sub_1800EEAD0 @ 0x1800EEAD0 (sub_1800EEAD0.c)
 * Callees:
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 *     sub_1800EECF0 @ 0x1800EECF0 (sub_1800EECF0.c)
 *     sub_1800EEF4C @ 0x1800EEF4C (sub_1800EEF4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EEB94(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  while ( 1 )
  {
    v4 = *(_QWORD *)(a1 + 64);
    v8 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v4 + 24LL))(v4, 1LL, &pv, &v8);
    if ( v5 )
      goto LABEL_7;
    v5 = sub_1800EECF0(a1, pv, a2);
    if ( v5 >= 0 )
      v5 = sub_1800EEC60(a1, pv);
    CoTaskMemFree(pv);
    if ( v5 >= 0 )
    {
      if ( !v5 )
        return (unsigned int)v5;
LABEL_7:
      if ( (unsigned int)sub_1800EEF4C(a1) )
        return (unsigned int)v5;
    }
  }
}
