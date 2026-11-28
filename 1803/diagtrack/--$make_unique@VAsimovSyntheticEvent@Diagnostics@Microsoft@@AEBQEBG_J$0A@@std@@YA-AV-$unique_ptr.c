/*
 * XREFs of ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEBQEBG_J$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEBQEBG$$QEA_J@Z @ 0x180153814
 * Callers:
 *     ?CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerInst@23@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@7@@Z @ 0x1801561A4 (-CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerIn.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,unsigned short const * const &,__int64,0>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // r9
  char v7; // [rsp+20h] [rbp-28h]
  char v8; // [rsp+28h] [rbp-20h]
  void *v9; // [rsp+58h] [rbp+10h]

  v9 = operator new(0x2D8uLL);
  LOBYTE(v5) = 0;
  v8 = 0;
  v7 = 0;
  *a1 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v9,
          Microsoft::Diagnostics::ETWConsumer::k_schemaEventName,
          *a3,
          v5,
          v7,
          v8);
  return a1;
}
