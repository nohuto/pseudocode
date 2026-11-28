/*
 * XREFs of ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x180412AEC
 * Callers:
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x180412448 (--$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 * Callees:
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x180412B98 (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x180412D4C (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::SetEventValue<19,long>(__int64 a1, int a2)
{
  __int64 v3; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v6 = a1;
  LOBYTE(v6) = a2 < 0;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(a1, (char *)&qword_180599141 + 1, &v6);
  LODWORD(v6) = xmmword_1805991B0 + 1;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(v3, &xmmword_1805991B0, &v6);
  if ( a2 >= 0 )
  {
    if ( (_BYTE)qword_180599141 )
    {
      LOBYTE(v7) = 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(v4, &qword_180599141, &v7);
    }
    if ( BYTE5(qword_180599141) )
    {
      LOBYTE(v7) = 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(v4, (char *)&qword_180599141 + 5, &v7);
    }
  }
  else
  {
    OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(v4, (char *)&xmmword_1805991A0 + 12, &v7);
  }
  return OOBE::Health::details::OOBEScenarioEvents::Evaluate(v4);
}
