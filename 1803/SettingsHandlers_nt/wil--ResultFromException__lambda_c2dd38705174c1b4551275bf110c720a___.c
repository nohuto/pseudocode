/*
 * XREFs of wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___ @ 0x18016A594
 * Callers:
 *     ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18016BDE0 (-InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ.c)
 * Callees:
 *     _lambda_c2dd38705174c1b4551275bf110c720a_::operator() @ 0x18016B648 (_lambda_c2dd38705174c1b4551275bf110c720a_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_c2dd38705174c1b4551275bf110c720a_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
