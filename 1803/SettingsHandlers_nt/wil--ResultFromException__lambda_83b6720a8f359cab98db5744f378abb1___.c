/*
 * XREFs of wil::ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1___ @ 0x18016A548
 * Callers:
 *     ?InitializationThreadProc@CLanguageFeaturesOnDemandSingleton@@CAKPEAX@Z @ 0x18016BDA0 (-InitializationThreadProc@CLanguageFeaturesOnDemandSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18016BDE0 (-InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1___(
        CLanguageFeaturesOnDemandSingleton ***a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    CLanguageFeaturesOnDemandSingleton::InitializeRegistrar(**a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
