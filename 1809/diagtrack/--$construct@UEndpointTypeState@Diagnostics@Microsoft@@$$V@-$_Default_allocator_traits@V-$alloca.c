/*
 * XREFs of ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x18006AB34
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x180069B2C (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18006B0AC (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 */

Microsoft::Diagnostics::CustomRequestFieldData *__fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
        __int64 a1,
        _WORD *a2)
{
  memset_0(a2, 0, 0xB8uLL);
  *a2 = 0;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 5) = 0LL;
  *((_QWORD *)a2 + 6) = 7LL;
  a2[12] = 0;
  *((_QWORD *)a2 + 9) = 0LL;
  *((_QWORD *)a2 + 10) = 7LL;
  a2[28] = 0;
  *((_QWORD *)a2 + 15) = 0LL;
  *((_QWORD *)a2 + 16) = 7LL;
  a2[52] = 0;
  *((_DWORD *)a2 + 34) = 0;
  *((_QWORD *)a2 + 18) = 0LL;
  return Microsoft::Diagnostics::CustomRequestFieldData::CustomRequestFieldData((Microsoft::Diagnostics::CustomRequestFieldData *)(a2 + 76));
}
