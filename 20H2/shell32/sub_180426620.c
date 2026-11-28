/*
 * XREFs of sub_180426620 @ 0x180426620
 * Callers:
 *     sub_180426470 @ 0x180426470 (sub_180426470.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180426620(__int64 a1, __int64 a2, LONG a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 328);
  pvar.lVal = a3;
  pvar.vt = 19;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v3 + 152LL))(
         v3,
         a2,
         &stru_18064F898,
         &pvar);
  PropVariantClear(&pvar);
  return v4;
}
