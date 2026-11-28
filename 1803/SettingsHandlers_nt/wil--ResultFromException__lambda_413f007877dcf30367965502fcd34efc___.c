/*
 * XREFs of wil::ResultFromException__lambda_413f007877dcf30367965502fcd34efc___ @ 0x18004D068
 * Callers:
 *     ?GetLanguagesToKeep@CLanguageLogicSingleton@@IEAAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18004F2F8 (-GetLanguagesToKeep@CLanguageLogicSingleton@@IEAAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_.c)
 * Callees:
 *     _lambda_413f007877dcf30367965502fcd34efc_::operator() @ 0x18004E538 (_lambda_413f007877dcf30367965502fcd34efc_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_413f007877dcf30367965502fcd34efc___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_413f007877dcf30367965502fcd34efc_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
