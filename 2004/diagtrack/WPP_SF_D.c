/*
 * XREFs of WPP_SF_D @ 0x1800BBFF4
 * Callers:
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1800B5F50 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1800B6E74 (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1800B6F98 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1800B72E8 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x1800B7520 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x1800B7764 (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1800B8230 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x1800B8428 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1800B8930 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1800B9A84 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x1800B9E94 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800BA110 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x180145EE0 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 *     ?CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z @ 0x18023ED80 (-CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x18023F350 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
