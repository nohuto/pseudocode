/*
 * XREFs of wil::details::functor_wrapper_void__lambda_5ee03a1862246fd66029f67b1e144bf4__&_::Run @ 0x18012B410
 * Callers:
 *     <none>
 * Callees:
 *     ??$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMPAGELINK@@@Z @ 0x18012B398 (--$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMPAGEL.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_5ee03a1862246fd66029f67b1e144bf4____::Run(__int64 a1)
{
  __int16 v1; // bx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_WORD *)(**(_QWORD **)(a1 + 8) + 144LL);
  if ( v1 && v1 == (unsigned __int16)StrToID(L"ChangeSettingsElement") )
  {
    v3 = 1;
    ControlPanelNavigationTelemetry::SystemPageLinkClick<enum SYSTEMPAGELINK>((char *)&v3);
  }
  return 0LL;
}
