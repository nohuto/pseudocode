/*
 * XREFs of LambdaHelpers::CLambda__lambda_11df07c1ad6a0daacaae3d134eec9cd2___::Invoke @ 0x1803E49F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ @ 0x180056938 (-IsUserOOBE@@YA_NXZ.c)
 *     ??$HandleEvent@$0BA@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1803E2874 (--$HandleEvent@$0BA@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 */

__int64 __fastcall LambdaHelpers::CLambda__lambda_11df07c1ad6a0daacaae3d134eec9cd2___::Invoke(__int64 a1)
{
  char v2; // cl

  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<16,bool>(v2);
  return CXHHostAppManagerBase::LaunchHostApp(
           (CXHHostAppManagerBase *)(*(_QWORD *)(a1 + 16) + 40LL),
           *(const unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 64LL));
}
