/*
 * XREFs of _lambda_09c0c549e28dd2db1985ec5780f35093_::operator() @ 0x180054278
 * Callers:
 *     ?IsResourceAvailableToDownload@CLanguageDescriptionLogic@@QEAA_NPEBG@Z @ 0x1800544BC (-IsResourceAvailableToDownload@CLanguageDescriptionLogic@@QEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z @ 0x180225FFC (-IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall lambda_09c0c549e28dd2db1985ec5780f35093_::operator()(__int64 a1)
{
  int LangDBStringProperty; // eax
  unsigned int v3; // ebx
  int v5[128]; // [rsp+20h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  memset_0(v5, 0, sizeof(v5));
  LangDBStringProperty = GetLangDBStringProperty(
                           Bcp47GetMuiForm,
                           **(const unsigned __int16 ***)a1,
                           256,
                           (unsigned __int16 *)v5);
  v3 = LangDBStringProperty;
  if ( LangDBStringProperty >= 0 )
    return CDataDeployment::IsResourceAvailable(
             *(CDataDeployment **)(*(_QWORD *)(a1 + 8) + 8LL),
             (const unsigned __int16 *)v5,
             *(bool **)(a1 + 16));
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC4,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagedescriptionlogic.cpp",
    (const char *)(unsigned int)LangDBStringProperty,
    v5[0]);
  return v3;
}
