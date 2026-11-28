/*
 * XREFs of sub_1801C7E08 @ 0x1801C7E08
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_1800924B8 @ 0x1800924B8 (sub_1800924B8.c)
 *     sub_1800C8CD4 @ 0x1800C8CD4 (sub_1800C8CD4.c)
 *     sub_1800CA358 @ 0x1800CA358 (sub_1800CA358.c)
 *     sub_18012A0C4 @ 0x18012A0C4 (sub_18012A0C4.c)
 *     sub_1801C7F18 @ 0x1801C7F18 (sub_1801C7F18.c)
 *     sub_1801DCD7C @ 0x1801DCD7C (sub_1801DCD7C.c)
 *     sub_18025B7BC @ 0x18025B7BC (sub_18025B7BC.c)
 *     sub_180269F6C @ 0x180269F6C (sub_180269F6C.c)
 *     sub_18028D3FC @ 0x18028D3FC (sub_18028D3FC.c)
 *     sub_180325BFC @ 0x180325BFC (sub_180325BFC.c)
 *     sub_180357838 @ 0x180357838 (sub_180357838.c)
 *     sub_18039A248 @ 0x18039A248 (sub_18039A248.c)
 *     sub_18057AB84 @ 0x18057AB84 (sub_18057AB84.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1801C7E08(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( sub_1800483F8((__int64)a1, 0x400000000000LL) )
      sub_1800830C0(v1, (unsigned __int8 *)dword_180612ECF, v2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
