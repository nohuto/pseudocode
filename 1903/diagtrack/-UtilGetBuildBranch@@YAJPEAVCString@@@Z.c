/*
 * XREFs of ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x1801E5730
 * Callers:
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801E5E74 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801E6DD0 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x1801E2EF0 (WPP_SF_D.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E5344 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6AD4 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall UtilGetBuildBranch(struct CString *this)
{
  int String; // ebx

  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildBranch",
             (const wchar_t *)&pwsz,
             this,
             0,
             1);
  if ( String < 0 )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD3u,
        (__int64)&WPP_5dd84ada2b4a3123ca985bdce5717521_Traceguids,
        String);
    CString::UnInitialize(this, 0);
  }
  return (unsigned int)String;
}
