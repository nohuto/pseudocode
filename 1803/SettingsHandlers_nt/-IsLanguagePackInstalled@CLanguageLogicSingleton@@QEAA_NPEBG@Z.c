/*
 * XREFs of ?IsLanguagePackInstalled@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F764
 * Callers:
 *     ?_GetInstalledLanguageFeatures@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXPEBGPEA_N111@Z @ 0x180046F94 (-_GetInstalledLanguageFeatures@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXP.c)
 *     ?_UpdateLanguagePackInstallState@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180047968 (-_UpdateLanguagePackInstallState@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAA.c)
 * Callees:
 *     _lambda_1abaa4929d66d4bbb0a5b58af6decbbe_::operator() @ 0x18004E44C (_lambda_1abaa4929d66d4bbb0a5b58af6decbbe_--operator().c)
 */

char __fastcall CLanguageLogicSingleton::IsLanguagePackInstalled(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  char v2; // bl
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  CLanguageLogicSingleton *v5; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v5 = this;
  v2 = 0;
  v4[0] = &v6;
  LOBYTE(v5) = 0;
  v4[1] = &v5;
  if ( (int)lambda_1abaa4929d66d4bbb0a5b58af6decbbe_::operator()((__int64)v4) >= 0 )
    return (char)v5;
  return v2;
}
