/*
 * XREFs of ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x18005228C
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x1800510C0 (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180052A18 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 */

Microsoft::Diagnostics::CustomRequestFieldData *__fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
        __int64 a1,
        __int64 a2)
{
  memset_0((void *)a2, 0, 0xB8uLL);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 48) = 7LL;
  *(_WORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 7LL;
  *(_WORD *)(a2 + 56) = 0;
  *(_QWORD *)(a2 + 120) = 0LL;
  *(_QWORD *)(a2 + 128) = 7LL;
  *(_WORD *)(a2 + 104) = 0;
  *(_DWORD *)(a2 + 136) = 0;
  *(_QWORD *)(a2 + 144) = 0LL;
  return Microsoft::Diagnostics::CustomRequestFieldData::CustomRequestFieldData((Microsoft::Diagnostics::CustomRequestFieldData *)(a2 + 152));
}
