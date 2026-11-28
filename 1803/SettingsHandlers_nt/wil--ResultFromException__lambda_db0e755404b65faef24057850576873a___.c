/*
 * XREFs of wil::ResultFromException__lambda_db0e755404b65faef24057850576873a___ @ 0x18010DA00
 * Callers:
 *     ?CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18011052C (-CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGP.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_db0e755404b65faef24057850576873a___(void ***a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    std::wstring::assign((char *)**a1 + 304, *a1[1]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
