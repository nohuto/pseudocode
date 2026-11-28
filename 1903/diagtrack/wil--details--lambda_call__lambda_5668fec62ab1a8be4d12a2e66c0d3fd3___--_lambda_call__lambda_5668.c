/*
 * XREFs of wil::details::lambda_call__lambda_5668fec62ab1a8be4d12a2e66c0d3fd3___::_lambda_call__lambda_5668fec62ab1a8be4d12a2e66c0d3fd3___ @ 0x18001AD7C
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144EE0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_1_::dtor$3 @ 0x180146341 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteAction_--_1_--dtor$3.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_29556917@@@wil@@SA_NXZ @ 0x18001D8AC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_29556.c)
 */

void __fastcall wil::details::lambda_call__lambda_5668fec62ab1a8be4d12a2e66c0d3fd3___::_lambda_call__lambda_5668fec62ab1a8be4d12a2e66c0d3fd3___(
        __int64 a1)
{
  const WCHAR *v1; // rcx

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_29556917>::__private_IsEnabled() )
    {
      v1 = (const WCHAR *)&lpName;
      if ( (unsigned __int64)qword_180382290 >= 8 )
        v1 = lpName;
      SetEnvironmentVariableW(v1, 0LL);
    }
  }
}
