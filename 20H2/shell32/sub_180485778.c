/*
 * XREFs of sub_180485778 @ 0x180485778
 * Callers:
 *     sub_1804876FC @ 0x1804876FC (sub_1804876FC.c)
 * Callees:
 *     sub_18000A654 @ 0x18000A654 (sub_18000A654.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180244FFC @ 0x180244FFC (sub_180244FFC.c)
 *     sub_180462154 @ 0x180462154 (sub_180462154.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180485778(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  v3 = 0LL;
  if ( (int)sub_18000A654((__int64)&v3, a1, 8u, (__int64)&stru_180607B40, 1u) >= 0 )
  {
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v3 + 40LL))(
           v3,
           &stru_180607B40,
           &pvar) >= 0
      && pvar.vt
      && (int)sub_180244FFC(&pvar) >= 0 )
    {
      v1 = sub_180462154((__int64)&pvar);
    }
    PropVariantClear(&pvar);
  }
  sub_18001D3AC(&v3);
  return v1;
}
