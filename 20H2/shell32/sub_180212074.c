/*
 * XREFs of sub_180212074 @ 0x180212074
 * Callers:
 *     sub_18021617C @ 0x18021617C (sub_18021617C.c)
 *     sub_1802163E4 @ 0x1802163E4 (sub_1802163E4.c)
 *     sub_18033BDE0 @ 0x18033BDE0 (sub_18033BDE0.c)
 * Callees:
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021617C @ 0x18021617C (sub_18021617C.c)
 *     sub_1802162D8 @ 0x1802162D8 (sub_1802162D8.c)
 *     sub_1802163E4 @ 0x1802163E4 (sub_1802163E4.c)
 *     sub_180216994 @ 0x180216994 (sub_180216994.c)
 *     sub_180217238 @ 0x180217238 (sub_180217238.c)
 */

__int64 __fastcall sub_180212074(
        int (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3)
{
  int (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // rdi
  unsigned int v6; // esi
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // rcx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+24h] [rbp-34h] BYREF

  v5 = a1;
  v6 = 0;
  if ( a1 && (unsigned int)((__int64 (*)(void))sub_180216994)() )
    v5 = 0LL;
  if ( a2 && (unsigned int)sub_180216994(a2) )
    a2 = 0LL;
  if ( !v5 )
  {
    if ( !a2 )
      return 1;
    if ( !a3 )
      return v6;
    v8 = a2;
    return (unsigned int)sub_180217238(v8, a3);
  }
  if ( !a2 )
  {
    if ( !a3 )
      return v6;
    v8 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v5;
    return (unsigned int)sub_180217238(v8, a3);
  }
  v6 = sub_1800AD0A0(v5, a2);
  if ( !v6
    && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *), int *))(*v5)[8])(v5, &v10) >= 0
    && ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), int *))(*a2)[8])(a2, &v11) >= 0
    && v10 == v11
    && v10 >= 0 )
  {
    if ( v10 <= 1 )
      return (unsigned int)sub_18021617C(v5, a2, a3);
    if ( v10 == 2 )
      return (unsigned int)sub_1802163E4(v5, a2, a3);
    if ( v10 == 3 )
      return (unsigned int)sub_1802162D8(v5, a2, a3);
  }
  return v6;
}
