/*
 * XREFs of WPP_SF_D @ 0x1801516D4
 * Callers:
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x180046738 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x180046B48 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180046DC4 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x180047114 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1800475A4 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x18004779C (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x1800485DC (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180048A7C (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x180048B14 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x180048E44 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x18004909C (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180049D70 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x18013FAE0 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 *     ?CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z @ 0x180240020 (-CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x1802405F0 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 4LL, 0LL);
}
