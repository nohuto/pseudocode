/*
 * XREFs of wil::ResultFromException__lambda_8ffbe607262c1d6bd550d35a42b4b164___ @ 0x180053F2C
 * Callers:
 *     ?Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801700B0 (-Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18016C658 (-RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV-$basic_string@G.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_8ffbe607262c1d6bd550d35a42b4b164___(_QWORD *a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    CLanguageFeaturesOnDemandSingleton::RequestInstallationForBestMatches(
      &CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
      *a1 + 264LL,
      *a1 + 328LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
