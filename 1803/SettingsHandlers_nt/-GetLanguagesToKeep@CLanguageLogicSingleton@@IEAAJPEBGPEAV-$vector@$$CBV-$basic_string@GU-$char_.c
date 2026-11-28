/*
 * XREFs of ?GetLanguagesToKeep@CLanguageLogicSingleton@@IEAAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18004F2F8
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164774 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     wil::ResultFromException__lambda_413f007877dcf30367965502fcd34efc___ @ 0x18004D068 (wil--ResultFromException__lambda_413f007877dcf30367965502fcd34efc___.c)
 */

__int64 __fastcall CLanguageLogicSingleton::GetLanguagesToKeep(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  v4[0] = &v6;
  v4[1] = &v5;
  return wil::ResultFromException__lambda_413f007877dcf30367965502fcd34efc___((__int64)v4);
}
