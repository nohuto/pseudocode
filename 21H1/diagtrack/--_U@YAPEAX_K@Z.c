/*
 * XREFs of ??_U@YAPEAX_K@Z @ 0x180168148
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x18005B640 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x18005C3B8 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x180066F1C (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800675A8 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x180067904 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x180067F8C (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x18006B768 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800B8058 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800C22F4 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800EF98C (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ??$make_unique@$$BY0A@_W$0A@@std@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@0@_K@Z @ 0x18011D9C8 (--$make_unique@$$BY0A@_W$0A@@std@@YA-AV-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@0.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x1801242B8 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180138B80 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x18014C6E0 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 *     ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B1D98 (-RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x18023FED0 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18029F984 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__fastcall operator new[](size_t a1)
{
  return operator new(a1);
}
