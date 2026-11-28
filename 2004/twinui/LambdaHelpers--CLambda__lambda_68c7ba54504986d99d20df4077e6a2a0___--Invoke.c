/*
 * XREFs of LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke @ 0x180414930
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ @ 0x18005D704 (-IsUserOOBE@@YA_NXZ.c)
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x18041233C (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 */

__int64 __fastcall LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke(__int64 a1)
{
  char v2; // cl

  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<18,bool>(v2);
  return CXHHostAppManagerBase::LaunchHostApp(
           (CXHHostAppManagerBase *)(*(_QWORD *)(a1 + 16) + 40LL),
           *(const unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 64LL));
}
