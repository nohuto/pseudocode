/*
 * XREFs of sub_1804527A8 @ 0x1804527A8
 * Callers:
 *     sub_1800073B0 @ 0x1800073B0 (sub_1800073B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180452484 @ 0x180452484 (sub_180452484.c)
 *     sub_1804528C4 @ 0x1804528C4 (sub_1804528C4.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_1804527A8(__int64 a1)
{
  char v2; // bl
  PROPVARIANT v4; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  if ( (unsigned int)EdpGetIsManaged(a1) )
  {
    v4.vt = 0;
    if ( (*(int (__fastcall **)(__int64, IID *, PROPVARIANT *))(*(_QWORD *)a1 + 104LL))(a1, &stru_18064FC28, &v4) >= 0
      && v4.vt
      && v4.lVal
      && **v4.cabstr.pElems )
    {
      pvar.vt = 0;
      if ( (int)sub_180452484(&pvar) >= 0 )
      {
        v2 = sub_1804528C4(*(LPCWCH *)v4.bstrblobVal.pData);
        PropVariantClear(&pvar);
        PropVariantClear(&v4);
        return v2;
      }
      PropVariantClear(&pvar);
    }
    PropVariantClear(&v4);
  }
  return 0;
}
