/*
 * XREFs of WPP_SF_ @ 0x1801D8A1C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016F580 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z @ 0x1801D80C0 (-Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Commit@CIStreamAdapter@@UEAAJK@Z @ 0x1801D8150 (-Commit@CIStreamAdapter@@UEAAJK@Z.c)
 *     ?CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x1801D8380 (-CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1801D83F0 (-LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Revert@CIStreamAdapter@@UEAAJXZ @ 0x1801D8590 (-Revert@CIStreamAdapter@@UEAAJXZ.c)
 *     ?SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1801D8660 (-SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1801D86B0 (-Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1801D8700 (-UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x1801D8780 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1801DA580 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1801DA724 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801DAE44 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801DB2C4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x1801DBF74 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?Attach@CString@@QEAAJPEB_W@Z @ 0x1801DC270 (-Attach@CString@@QEAAJPEB_W@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801DC338 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x1801DC598 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1801DC650 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801DC8FC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801DD70C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x1801DD818 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ @ 0x1801D8A1C
 * Reason: Hex-Rays returned no pseudocode for 0x1801D8A1C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001801D8A1C: sub     rsp, 38h
 * 00000001801D8A20: and     [rsp+38h+var_18], 0
 * 00000001801D8A26: movzx   r9d, dx
 * 00000001801D8A2A: mov     edx, 2Bh ; '+'
 * 00000001801D8A2F: call    cs:__imp_EtwTraceMessage
 * 00000001801D8A35: add     rsp, 38h
 * 00000001801D8A39: retn
 */
