/*
 * XREFs of ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x1800B7520
 * Callers:
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1800B6F98 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1800B7A58 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1800B8930 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     WPP_SF_D @ 0x1800BBFF4 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180126FE0 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall UtilGetBuildBranch(struct CString *this)
{
  int String; // ebx

  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildBranch",
             word_1802EBAA0,
             this,
             0,
             1);
  if ( String < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        221LL,
        &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids,
        (unsigned int)String);
    CString::UnInitialize(this, 0);
  }
  return (unsigned int)String;
}
