/*
 * XREFs of ?GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ @ 0x180151A10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800ADCDC (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     _lambda_32ae1e670af657cbc4800f88c85c3f01_::operator() @ 0x180150710 (_lambda_32ae1e670af657cbc4800f88c85c3f01_--operator().c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetRequiredEscalationPermissions(
        Microsoft::Diagnostics::ScenarioDef *this)
{
  __int64 result; // rax
  char v3; // [rsp+38h] [rbp+10h] BYREF
  char *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( !Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop() )
    return 128LL;
  v3 = 1;
  v4 = &v3;
  lambda_32ae1e670af657cbc4800f88c85c3f01_::operator()(&v4, (__int64)this + 512);
  lambda_32ae1e670af657cbc4800f88c85c3f01_::operator()(&v4, (__int64)this + 536);
  result = 2048LL;
  if ( !v3 )
    return 128LL;
  return result;
}
