/*
 * XREFs of WPP_SF_ @ 0x18015235C
 * Callers:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x1800466D4 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x180046738 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x180046A28 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x180046B48 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180046DC4 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x180047114 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x18004779C (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180049D70 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18004A114 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180120900 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?StrStrIInternal@CString@@CAPEB_WPEB_W0H@Z @ 0x1801380EC (-StrStrIInternal@CString@@CAPEB_WPEB_W0H@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x18013FAE0 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 *     ?Attach@CString@@QEAAJPEB_W@Z @ 0x18013FC7C (-Attach@CString@@QEAAJPEB_W@Z.c)
 *     ?Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z @ 0x18023FF80 (-Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Commit@CIStreamAdapter@@UEAAJK@Z @ 0x18023FFD0 (-Commit@CIStreamAdapter@@UEAAJK@Z.c)
 *     ?CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x180240200 (-CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x180240250 (-LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Revert@CIStreamAdapter@@UEAAJXZ @ 0x1802403F0 (-Revert@CIStreamAdapter@@UEAAJXZ.c)
 *     ?SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1802404D0 (-SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180240520 (-Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x180240570 (-UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x1802405F0 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3, a2, 0LL);
}
