/*
 * XREFs of WPP_SF_ @ 0x180161020
 * Callers:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x180066EB8 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x180066F1C (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006720C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18006732C (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800675A8 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x180067904 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x180067F8C (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180069E50 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180138B80 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x180138F24 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?StrStrIInternal@CString@@CAPEB_WPEB_W0H@Z @ 0x18014434C (-StrStrIInternal@CString@@CAPEB_WPEB_W0H@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x18014C6E0 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 *     ?Attach@CString@@QEAAJPEB_W@Z @ 0x18014C87C (-Attach@CString@@QEAAJPEB_W@Z.c)
 *     ?Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z @ 0x18023F860 (-Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Commit@CIStreamAdapter@@UEAAJK@Z @ 0x18023F8B0 (-Commit@CIStreamAdapter@@UEAAJK@Z.c)
 *     ?CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x18023FAE0 (-CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x18023FB30 (-LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Revert@CIStreamAdapter@@UEAAJXZ @ 0x18023FCD0 (-Revert@CIStreamAdapter@@UEAAJXZ.c)
 *     ?SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x18023FDB0 (-SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x18023FE00 (-Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x18023FE50 (-UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x18023FED0 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3, a2, 0LL);
}
