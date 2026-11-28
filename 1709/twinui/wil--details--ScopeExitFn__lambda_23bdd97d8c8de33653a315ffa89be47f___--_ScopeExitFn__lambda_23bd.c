/*
 * XREFs of wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___ @ 0x180407970
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x180407A50 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803FDB20 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    if ( **(int **)a1 < 0 )
      (*(void (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 8) + 64LL))(**(_QWORD **)(a1 + 8));
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      *(wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> **)(a1 + 16),
      **(_DWORD **)a1);
  }
}
