/*
 * XREFs of ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18014CE84
 * Callers:
 *     ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18014AE10 (-CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18015A640 (-CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update(SpookyHash *this, __int64 a2)
{
  __int64 Src; // [rsp+38h] [rbp+10h] BYREF

  LOWORD(Src) = *(_WORD *)a2;
  SpookyHash::Update(this, (char *)&Src, 2uLL);
  Src = *(_QWORD *)(a2 + 8);
  SpookyHash::Update(this, (char *)&Src, 8uLL);
}
