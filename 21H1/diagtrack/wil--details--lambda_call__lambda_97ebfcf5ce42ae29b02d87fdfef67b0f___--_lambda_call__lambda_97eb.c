/*
 * XREFs of wil::details::lambda_call__lambda_97ebfcf5ce42ae29b02d87fdfef67b0f___::_lambda_call__lambda_97ebfcf5ce42ae29b02d87fdfef67b0f___ @ 0x1801F662C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_1_::dtor$3 @ 0x1802BF8AF (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteAction_--_1_--dtor$3.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820@@@details@wil@@QEAA_NXZ @ 0x1801FD850 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_2.c)
 */

void __fastcall wil::details::lambda_call__lambda_97ebfcf5ce42ae29b02d87fdfef67b0f___::_lambda_call__lambda_97ebfcf5ce42ae29b02d87fdfef67b0f___(
        __int64 a1)
{
  const WCHAR *v1; // rcx

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCRunExeOutputDirFix_28728820>::GetImpl'::`2'::impl) )
    {
      v1 = (const WCHAR *)&lpName;
      if ( (unsigned __int64)qword_180380148 >= 8 )
        v1 = lpName;
      SetEnvironmentVariableW(v1, 0LL);
    }
  }
}
