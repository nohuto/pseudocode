/*
 * XREFs of WPP_SF_D @ 0x1801834C8
 * Callers:
 *     ?CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z @ 0x180182C70 (-CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x1801831D0 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180184ED0 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18018533C (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18018576C (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180185B70 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180185C00 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x180185F1C (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x180186184 (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801862A0 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801864D4 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x180186870 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x180186C28 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x180186F20 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18018805C (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
