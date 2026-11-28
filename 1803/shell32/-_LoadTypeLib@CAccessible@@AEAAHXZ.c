/*
 * XREFs of ?_LoadTypeLib@CAccessible@@AEAAHXZ @ 0x1804A075C
 * Callers:
 *     ?GetIDsOfNames@CAccessible@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18049FDB0 (-GetIDsOfNames@CAccessible@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetTypeInfo@CAccessible@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18049FE60 (-GetTypeInfo@CAccessible@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?Invoke@CAccessible@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804A0210 (-Invoke@CAccessible@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessible::_LoadTypeLib(CAccessible *this)
{
  char *v1; // rbx
  ITypeLib *v3; // rcx
  ITypeLib *pptlib; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)this + 32;
  if ( *((_QWORD *)this + 4) )
    return 1LL;
  if ( LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, &pptlib) >= 0 )
  {
    ((void (__fastcall *)(ITypeLib *, GUID *, char *))pptlib->lpVtbl[2].QueryInterface)(pptlib, &IID_IAccessible, v1);
    v3 = pptlib;
    pptlib = 0LL;
    if ( v3 )
      ((void (__fastcall *)(ITypeLib *))v3->lpVtbl->Release)(v3);
    return 1LL;
  }
  return 0LL;
}
