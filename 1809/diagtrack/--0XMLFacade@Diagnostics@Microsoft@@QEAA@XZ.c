/*
 * XREFs of ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021DD7C
 * Callers:
 *     ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x18015FBDC (-ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021FBDC (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180071070 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

Microsoft::Diagnostics::XMLFacade *__fastcall Microsoft::Diagnostics::XMLFacade::XMLFacade(
        Microsoft::Diagnostics::XMLFacade *this)
{
  char *v1; // rdi
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-20h]

  v1 = (char *)this + 8;
  *(_WORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_QWORD *)this + 1) = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  if ( dword_18033E0D0 > 5u )
  {
    v7 = v1;
    v8 = 8LL;
    TlgWrite((TraceLoggingHProvider)&dword_18033E0D0, &unk_1802BC133, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return this;
}
