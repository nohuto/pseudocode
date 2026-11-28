/*
 * XREFs of ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801E5E74
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801E6DD0 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x1801E2EF0 (WPP_SF_D.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x1801E518C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E5344 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z @ 0x1801E5638 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x1801E5730 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6818 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801E6A58 (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6AD4 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UtilGetPlatformVersion(struct CString *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int DWORD; // edi
  int String; // eax
  unsigned int v7; // ebx
  CString *v8; // rcx
  unsigned __int16 v9; // dx
  int IsSet; // eax
  int v11; // eax
  int v12; // eax
  DWORD v14; // [rsp+28h] [rbp-58h]
  wchar_t *v15; // [rsp+48h] [rbp-38h] BYREF
  int v16; // [rsp+50h] [rbp-30h]
  int v17; // [rsp+54h] [rbp-2Ch]
  __int64 v18; // [rsp+58h] [rbp-28h] BYREF
  int v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+64h] [rbp-1Ch]
  wchar_t *v21; // [rsp+68h] [rbp-18h] BYREF
  int v22; // [rsp+70h] [rbp-10h]
  int v23; // [rsp+74h] [rbp-Ch]

  v15 = 0LL;
  v17 = 0;
  v16 = 0;
  v18 = 0LL;
  v20 = 0;
  v19 = 0;
  v21 = 0LL;
  v23 = 0;
  v22 = 0;
  DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", L"UBR", a4, 0LL, v14);
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildLabEx",
             (const wchar_t *)&pwsz,
             (struct CString *)&v15,
             0,
             1);
  v7 = String;
  if ( String < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_6;
    v9 = 213;
LABEL_5:
    WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_5dd84ada2b4a3123ca985bdce5717521_Traceguids, String);
LABEL_6:
    CString::UnInitialize(this, 0);
    goto LABEL_20;
  }
  String = CString::Copy((CString *)&v21, v15);
  v7 = String;
  if ( String < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_6;
    v9 = 214;
    goto LABEL_5;
  }
  UtilGetBuildBranch((struct CString *)&v18);
  IsSet = CString::IsSet((CString *)&v18);
  v11 = UtilCustomizeBuildLabEx((const wchar_t **)&v15, (const wchar_t *)(v18 & -(__int64)(IsSet != 0)), DWORD);
  if ( v11 >= 0 )
  {
    v7 = CString::Copy(this, v15);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD7u,
        (__int64)&WPP_5dd84ada2b4a3123ca985bdce5717521_Traceguids,
        v11);
    v12 = CString::Copy(this, v21);
    v7 = v12;
    if ( v12 < 0
      && WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD8u,
        (__int64)&WPP_5dd84ada2b4a3123ca985bdce5717521_Traceguids,
        v12);
    }
  }
LABEL_20:
  CString::UnInitialize((CString *)&v21, 1);
  CString::UnInitialize((CString *)&v18, 1);
  CString::UnInitialize((CString *)&v15, 1);
  return v7;
}
