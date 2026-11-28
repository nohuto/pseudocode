/*
 * XREFs of WPP_SF_ @ 0x1801E2BFC
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180175720 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z @ 0x1801E2280 (-Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Commit@CIStreamAdapter@@UEAAJK@Z @ 0x1801E2310 (-Commit@CIStreamAdapter@@UEAAJK@Z.c)
 *     ?CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x1801E2540 (-CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1801E25B0 (-LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Revert@CIStreamAdapter@@UEAAJXZ @ 0x1801E2770 (-Revert@CIStreamAdapter@@UEAAJXZ.c)
 *     ?SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1801E2840 (-SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1801E2890 (-Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1801E28E0 (-UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x1801E2960 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1801E4800 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1801E49A4 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E50C4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801E5544 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x1801E61F4 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?Attach@CString@@QEAAJPEB_W@Z @ 0x1801E64D0 (-Attach@CString@@QEAAJPEB_W@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x1801E67F0 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1801E68A8 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801E6B50 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801E78F0 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x1801E79FC (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ @ 0x1801E2BFC
 * Reason: Hex-Rays returned no pseudocode for 0x1801E2BFC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001801E2BFC: sub     rsp, 38h
 * 00000001801E2C00: and     [rsp+38h+var_18], 0
 * 00000001801E2C06: movzx   r9d, dx
 * 00000001801E2C0A: mov     edx, 2Bh ; '+'
 * 00000001801E2C0F: call    cs:__imp_EtwTraceMessage
 * 00000001801E2C15: add     rsp, 38h
 * 00000001801E2C19: retn
 */
