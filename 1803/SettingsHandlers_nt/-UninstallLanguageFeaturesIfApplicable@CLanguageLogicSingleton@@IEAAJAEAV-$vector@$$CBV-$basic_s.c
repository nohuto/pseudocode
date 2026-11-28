/*
 * XREFs of ?UninstallLanguageFeaturesIfApplicable@CLanguageLogicSingleton@@IEAAJAEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180050D28
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164774 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     wil::ResultFromException__lambda_043b0dc60b71e72229d6db1a82df1a8f___ @ 0x18004CFC0 (wil--ResultFromException__lambda_043b0dc60b71e72229d6db1a82df1a8f___.c)
 */

__int64 __fastcall CLanguageLogicSingleton::UninstallLanguageFeaturesIfApplicable(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  return wil::ResultFromException__lambda_043b0dc60b71e72229d6db1a82df1a8f___(&v3);
}
