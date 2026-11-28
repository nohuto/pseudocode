/*
 * XREFs of ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18014D574
 * Callers:
 *     ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18014B480 (-CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18015BAC0 (-CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update(SpookyHash *this, __int64 a2)
{
  __int64 Src; // [rsp+38h] [rbp+10h] BYREF

  LOWORD(Src) = *(_WORD *)a2;
  SpookyHash::Update(this, (char *)&Src, 2uLL);
  Src = *(_QWORD *)(a2 + 8);
  SpookyHash::Update(this, (char *)&Src, 8uLL);
}
