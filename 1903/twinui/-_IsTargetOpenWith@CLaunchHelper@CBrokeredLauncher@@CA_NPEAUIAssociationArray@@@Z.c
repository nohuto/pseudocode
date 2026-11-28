/*
 * XREFs of ?_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x180163DB0
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x18016560C (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIAssoc.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CBrokeredLauncher::CLaunchHelper::_IsTargetOpenWith(IAssociationArray *pAssocArray)
{
  int v1; // eax
  char v2; // cl
  __int64 v3; // rax
  _GUID clsidHandler; // [rsp+30h] [rbp-28h] BYREF

  v1 = pAssocArray->QueryGuid(pAssocArray, AQVG_DELEGATEEXECUTE, 0LL, &clsidHandler);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = *(_QWORD *)&clsidHandler.Data1 - *(_QWORD *)&CLSID_ExecuteUnknown.Data1;
    if ( *(_QWORD *)&clsidHandler.Data1 == *(_QWORD *)&CLSID_ExecuteUnknown.Data1 )
      v3 = *(_QWORD *)clsidHandler.Data4 - *(_QWORD *)CLSID_ExecuteUnknown.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
