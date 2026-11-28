/*
 * XREFs of ??$construct@UUploadWorkDefinition@Diagnostics@Microsoft@@AEAVTriggerLatency@23@@?$_Default_allocator_traits@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@1@QEAUUploadWorkDefinition@Diagnostics@Microsoft@@AEAVTriggerLatency@45@@Z @ 0x180056580
 * Callers:
 *     ??$emplace_back@AEAVTriggerLatency@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUploadWorkDefinition@Diagnostics@Microsoft@@AEAVTriggerLatency@34@@Z @ 0x1800568AC (--$emplace_back@AEAVTriggerLatency@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinition@Diagno.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>::construct<Microsoft::Diagnostics::UploadWorkDefinition,Microsoft::Diagnostics::TriggerLatency &>(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3)
{
  *a2 = *a3;
  a2[1] = 0;
  return std::wstring::wstring(a2 + 8, &pwsz);
}
