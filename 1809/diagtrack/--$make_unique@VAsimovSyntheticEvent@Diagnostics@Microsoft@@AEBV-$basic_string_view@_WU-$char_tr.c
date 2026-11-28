/*
 * XREFs of ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_J$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEAUPrivacyDataType@@$$QEA_J@Z @ 0x180025440
 * Callers:
 *     ?CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerInst@23@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@7@@Z @ 0x1801A7C0C (-CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerIn.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,std::wstring_view const &,PrivacyDataType,__int64,0>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  char v8; // [rsp+20h] [rbp-48h]
  char v9; // [rsp+28h] [rbp-40h]
  __int128 v10; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+10h]

  v11 = (unsigned int)operator new(0x348uLL);
  v10 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_schemaEventName;
  v9 = 0;
  v8 = 0;
  *a1 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v11, (unsigned int)&v10, *a3, *a4, v8, v9, 0);
  return a1;
}
