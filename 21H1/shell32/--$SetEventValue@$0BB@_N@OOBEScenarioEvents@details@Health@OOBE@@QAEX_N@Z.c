/*
 * XREFs of ??$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z @ 0x69C9147F
 * Callers:
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z @ 0x69C911D6 (--$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAHABH@Z @ 0x69C914CD (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAHABH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z @ 0x69C91519 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x69C918AD (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 */

int __stdcall OOBE::Health::details::OOBEScenarioEvents::SetEventValue<17,bool>(int a1)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // ecx
  int v3; // [esp+0h] [ebp-Ch] BYREF
  char v4[4]; // [esp+4h] [ebp-8h] BYREF

  v4[0] = 1;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>((char *)&dword_69D44515 + 2, v4);
  v3 = dword_69D44570 + 1;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(&dword_69D44570, &v3);
  return OOBE::Health::details::OOBEScenarioEvents::Evaluate(v1);
}
