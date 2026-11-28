/*
 * XREFs of ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x1801DB230
 * Callers:
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801DB974 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801DC8FC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x1801D8A40 (WPP_SF_d.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801DAE44 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801DC5FC (-UnInitialize@CString@@QEAAXH@Z.c)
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
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCCu,
        (__int64)&WPP_3a1f321256b7359a2b0bed504498f5af_Traceguids,
        String);
    CString::UnInitialize(this, 0);
  }
  return (unsigned int)String;
}
