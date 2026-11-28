/*
 * XREFs of ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801A6DF0
 * Callers:
 *     ?AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801A6D24 (-AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVEventSignatureBuilder@23@AEBVETWTriggerInst@23@K@Z @ 0x1801A99FC (-FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801BA5BC (-AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BA868 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BACC8 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1801BB29C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BB9AC (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddBytes@EventSignatureBuilder@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801A6914 (-AddBytes@EventSignatureBuilder@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
        Microsoft::Diagnostics::EventSignatureBuilder *this,
        u_long a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  u_long v4; // [rsp+50h] [rbp+18h] BYREF

  v3[0] = 4LL;
  v4 = htonl(a2);
  v3[1] = &v4;
  Microsoft::Diagnostics::EventSignatureBuilder::AddBytes(this, v3);
}
