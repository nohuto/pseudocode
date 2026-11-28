/*
 * XREFs of ?InitializationThreadProc@CLanguageFeaturesOnDemandSingleton@@CAKPEAX@Z @ 0x18016BDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1___ @ 0x18016A548 (wil--ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1___.c)
 */

__int64 __fastcall CLanguageFeaturesOnDemandSingleton::InitializationThreadProc(void *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v4; // [rsp+30h] [rbp+8h] BYREF
  CLanguageFeaturesOnDemandSingleton **v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1;
  v5 = (CLanguageFeaturesOnDemandSingleton **)&v4;
  v1 = wil::ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1___(&v5);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      175LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagefeaturesondemandsingleton.cpp",
      (const char *)(unsigned int)v1);
  return 0LL;
}
