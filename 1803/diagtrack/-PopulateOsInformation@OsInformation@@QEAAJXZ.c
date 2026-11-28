/*
 * XREFs of ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801871BC
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180184704 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1801855C0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x180185690 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18018576C (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180185B70 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x180185F1C (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x180186184 (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801862A0 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801864D4 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?UtilIsEdu@@YAJPEAK@Z @ 0x1801866A8 (-UtilIsEdu@@YAJPEAK@Z.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x180186E78 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180186ED4 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OsInformation::PopulateOsInformation(OsInformation *this)
{
  _FILETIME v2; // rbx
  unsigned int v3; // esi
  NTSTATUS Version; // esi
  signed int LastError; // eax
  __int64 v6; // r9
  __int64 v7; // r9
  HKEY v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r9
  int String; // eax
  void **v15; // rbx
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  char *v23; // r14
  __int64 v24; // rax
  __int64 v25; // rbx
  int v26; // esi
  unsigned int v27; // ebx
  __int64 v28; // r12
  __int64 v29; // r9
  __int64 v30; // r9
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  int PlatformVersion; // eax
  void **v36; // rcx
  __int64 v37; // r9
  unsigned int DWORD; // eax
  DWORD v40; // [rsp+30h] [rbp-D8h]
  DWORD v41; // [rsp+30h] [rbp-D8h]
  DWORD v42; // [rsp+30h] [rbp-D8h]
  DWORD v43; // [rsp+30h] [rbp-D8h]
  DWORD v44; // [rsp+30h] [rbp-D8h]
  DWORD v45; // [rsp+30h] [rbp-D8h]
  DWORD v46; // [rsp+30h] [rbp-D8h]
  DWORD v47; // [rsp+30h] [rbp-D8h]
  DWORD v48; // [rsp+30h] [rbp-D8h]
  DWORD v49; // [rsp+30h] [rbp-D8h]
  DWORD v50; // [rsp+30h] [rbp-D8h]
  DWORD v51; // [rsp+30h] [rbp-D8h]
  DWORD v52; // [rsp+30h] [rbp-D8h]
  DWORD v53; // [rsp+30h] [rbp-D8h]
  DWORD v54; // [rsp+30h] [rbp-D8h]
  int v55[2]; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME FileTime; // [rsp+50h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-B0h] BYREF
  void *v58[2]; // [rsp+60h] [rbp-A8h] BYREF
  void *v59[2]; // [rsp+70h] [rbp-98h] BYREF
  void *v60[3]; // [rsp+80h] [rbp-88h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+98h] [rbp-70h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 v63; // [rsp+1DCh] [rbp+D4h]
  unsigned __int8 v64; // [rsp+1E2h] [rbp+DAh]
  unsigned int v65; // [rsp+1E4h] [rbp+DCh]

  v60[2] = (void *)-2LL;
  memset_0(&VersionInformation, 0, 0x124uLL);
  memset_0(&SystemInfo, 0, sizeof(SystemInfo));
  SystemTimeAsFileTime = 0LL;
  FileTime = 0LL;
  *(_QWORD *)v55 = 0LL;
  v2 = 0LL;
  v60[0] = 0LL;
  v60[1] = 0LL;
  v59[0] = 0LL;
  v59[1] = 0LL;
  v58[0] = 0LL;
  v58[1] = 0LL;
  if ( *(_DWORD *)this )
  {
    v3 = 1;
    goto LABEL_56;
  }
  VersionInformation.dwOSVersionInfoSize = 292;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version < 0 )
  {
    v3 = Version | 0x10000000;
    goto LABEL_56;
  }
  *((_QWORD *)this + 6) = v65;
  if ( !GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, (PDWORD)this + 9) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_56;
  }
  GetNativeSystemInfo(&SystemInfo);
  *((_DWORD *)this + 1) = VersionInformation.dwMajorVersion;
  *((_DWORD *)this + 2) = VersionInformation.dwMinorVersion;
  *((_DWORD *)this + 3) = VersionInformation.dwBuildNumber;
  *((_DWORD *)this + 7) = GetSystemDefaultLCID();
  *((_DWORD *)this + 8) = GetUserGeoID(0x10u);
  *((_DWORD *)this + 14) = v64;
  *((_DWORD *)this + 15) = VersionInformation.dwPlatformId;
  *((_DWORD *)this + 5) = v63;
  *((_DWORD *)this + 6) = SystemInfo.wProcessorArchitecture;
  *((_DWORD *)this + 10) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"608",
                             v6,
                             0LL,
                             v40);
  *((_DWORD *)this + 4) = UtilRegGetDWORD(
                            HKEY_LOCAL_MACHINE,
                            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                            (const WCHAR *)L"UBR",
                            v7,
                            0LL,
                            v41);
  *((_QWORD *)this + 8) = UtilRegGetQWORD(
                            v8,
                            (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows",
                            (const WCHAR *)L"TelemetryProtocolServerRoles",
                            v9,
                            0LL,
                            v42);
  if ( (int)UtilGetInstallTime((__int64 *)&FileTime, v10, v11, v12) >= 0 )
    v2 = FileTime;
  if ( v2 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( *(_QWORD *)&SystemTimeAsFileTime > *(unsigned __int64 *)&v2 )
      *((_DWORD *)this + 18) = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v2) / 0x23C34600uLL;
  }
  *((_DWORD *)this + 19) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"9292",
                             v13,
                             0LL,
                             v43);
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)L"SOFTWARE\\Microsoft\\Internet Explorer",
             (const WCHAR *)L"svcVersion",
             &pwsz,
             (struct CString *)v60,
             1,
             1);
  if ( String < 0
    || (String = UtilRegGetString(
                   HKEY_LOCAL_MACHINE,
                   (const WCHAR *)L"SOFTWARE\\Microsoft\\Internet Explorer",
                   (const WCHAR *)L"svcUpdateVersion",
                   &pwsz,
                   (struct CString *)v59,
                   1,
                   1),
        String < 0) )
  {
    v15 = (void **)((char *)this + 80);
  }
  else
  {
    v15 = (void **)((char *)this + 80);
    String = CString::Sprintf((OsInformation *)((char *)this + 80), L"%s-%s", v60[0], v59[0]);
  }
  if ( String < 0 )
    CString::UnInitialize(v15, 0);
  if ( (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
              (const WCHAR *)L"EditionID",
              (const WCHAR *)L"Unknown",
              (OsInformation *)((char *)this + 232),
              0,
              1) < 0 )
    CString::UnInitialize((void **)this + 29, 0);
  *((_DWORD *)this + 24) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"9197",
                             v16,
                             0LL,
                             v44);
  *((_DWORD *)this + 25) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"35",
                             v17,
                             0LL,
                             v45);
  *((_DWORD *)this + 26) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12729",
                             v18,
                             0LL,
                             v46);
  *((_DWORD *)this + 27) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12730",
                             v19,
                             0LL,
                             v47);
  *((_DWORD *)this + 28) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12736",
                             v20,
                             0LL,
                             v48);
  *((_DWORD *)this + 29) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12737",
                             v21,
                             0LL,
                             v49);
  if ( (int)UtilGetBuildBranch((OsInformation *)((char *)this + 120)) < 0 )
    CString::UnInitialize((void **)this + 15, 0);
  if ( (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
              (const WCHAR *)L"CurrentType",
              &pwsz,
              (struct CString *)v58,
              1,
              1) >= 0 )
  {
    v23 = (char *)v58[0];
    if ( v58[0] )
    {
      v24 = -1LL;
      v25 = -1LL;
      do
        ++v25;
      while ( *((_WORD *)v58[0] + v25) );
      do
        ++v24;
      while ( aChecked[v24] );
      if ( (unsigned int)v25 >= (unsigned int)v24 )
      {
        v26 = 0;
        v27 = v25 - v24;
        v28 = (unsigned int)v24;
        while ( (unsigned int)_o__wcsnicmp(&v23[2 * v26], L"Checked", v28) )
        {
          if ( ++v26 > v27 )
            goto LABEL_38;
        }
        if ( &v23[2 * v26] )
          *((_DWORD *)this + 34) = 1;
      }
    }
    else if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
    }
  }
LABEL_38:
  *((_DWORD *)this + 35) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12675",
                             v22,
                             0LL,
                             v50);
  *((_DWORD *)this + 36) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12676",
                             v29,
                             0LL,
                             v51);
  *((_DWORD *)this + 37) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12677",
                             v30,
                             0LL,
                             v52);
  *((_DWORD *)this + 38) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12678",
                             v31,
                             0LL,
                             v53);
  PlatformVersion = UtilGetPlatformVersion((OsInformation *)((char *)this + 160), v32, v33, v34);
  v36 = (void **)((char *)this + 160);
  if ( PlatformVersion < 0 )
    goto LABEL_41;
  if ( (int)CString::Sprintf(
              (CString *)v36,
              L"%d.%d.%s",
              VersionInformation.dwMajorVersion,
              VersionInformation.dwMinorVersion,
              *((_QWORD *)this + 20)) < 0 )
  {
    v36 = (void **)((char *)this + 160);
LABEL_41:
    CString::UnInitialize(v36, 0);
  }
  if ( (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
              (const WCHAR *)L"UpdateID",
              &pwsz,
              (OsInformation *)((char *)this + 184),
              1,
              1) < 0 )
    CString::UnInitialize((void **)this + 23, 0);
  if ( (int)UtilGetRingName((OsInformation *)((char *)this + 200)) < 0 )
    CString::UnInitialize((void **)this + 25, 0);
  if ( (int)UtilGetFlightIdString((OsInformation *)((char *)this + 216)) < 0 )
    CString::UnInitialize((void **)this + 27, 0);
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control",
            (const WCHAR *)L"ContainerType",
            v37,
            v55,
            v54);
  if ( !v55[0] && (int)CString::Sprintf((OsInformation *)((char *)this + 264), L"%u", DWORD) < 0 )
    CString::UnInitialize((void **)this + 33, 0);
  if ( (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control",
              (const WCHAR *)L"ContainerId",
              &pwsz,
              (OsInformation *)((char *)this + 248),
              0,
              1) < 0 )
    CString::UnInitialize((void **)this + 31, 0);
  if ( (int)UtilIsEdu((unsigned int *)this + 44) < 0 )
    *((_DWORD *)this + 44) = 0;
  v3 = 0;
  *(_DWORD *)this = 1;
LABEL_56:
  CString::UnInitialize(v58, 1);
  CString::UnInitialize(v59, 1);
  CString::UnInitialize(v60, 1);
  return v3;
}
