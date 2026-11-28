/*
 * XREFs of LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke @ 0x180449820
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ @ 0x180056B74 (-IsUserOOBE@@YA_NXZ.c)
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1804473B4 (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 */

HRESULT __fastcall LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke(__int64 a1)
{
  bool v2; // cl

  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<18,bool>(v2);
  return CXHHostAppManagerBase::LaunchHostApp(
           (CXHHostAppManagerBase *)(*(_QWORD *)(a1 + 16) + 40LL),
           *(const wchar_t **)(*(_QWORD *)(a1 + 16) + 64LL));
}
