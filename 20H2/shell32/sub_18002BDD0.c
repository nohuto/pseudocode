/*
 * XREFs of sub_18002BDD0 @ 0x18002BDD0
 * Callers:
 *     sub_18002BAB4 @ 0x18002BAB4 (sub_18002BAB4.c)
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002BDD0(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF

  *a2 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v3 = sub_18002BEC8(*(_QWORD *)(a1 + 368), &pvar);
  if ( v3 >= 0 )
  {
    v3 = -2147467259;
    if ( pvar.vt == 65 )
    {
      ppv = 0LL;
      v3 = PSCreateMemoryPropertyStore(&stru_1805FE440, &ppv);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(void *, BYTE *, _QWORD))(*(_QWORD *)ppv + 32LL))(
               ppv,
               pvar.bstrblobVal.pData,
               pvar.ulVal);
        if ( v3 >= 0 )
          v3 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F4710, a2);
      }
      sub_1800E2310(&ppv);
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v3;
}
